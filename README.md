# kernel32

What `kernel32` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

46 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498093-4D16E830321944FF892574FCDF5606DF-1` | Windows 10.0.10240.0 | 3 |
| `1473221530-F687E87FDF104C1F972FE5D5A05A9183-1` | Windows 10.0.10240.17113 | 3 |
| `1549419899-C7AA25AA2A804EF78A992481065A7232-1` | Windows 10.0.10240.18132 | 3 |
| `1551853819-EEBF1008AA2243AD9C436A1E3387A740-1` | Windows 10.0.10240.18158 | 3 |
| `1554180449-580083E87484403EAB5A56E324B49FF2-1` | Windows 10.0.10240.18186 | 3 |
| `1554868324-E68DFA1137C24EE69989C03A729F5BDD-1` | Windows 10.0.10240.18187 | 3 |
| `1585632652-56434D0BAAF548FDB97CCC3813D662A7-1` | Windows 10.0.10240.18545 | 3 |
| `1646197576-9F29A9754E6A48208985BC6F6B1648AA-1` | Windows 10.0.10240.19235 | 3 |
| `1648622604-F3280CDEB6394080BBCB9F8AED381713-1` | Windows 10.0.10240.19265 | 3 |
| `1669869533-19FC0E72699C4171A2632F5ADF8A6590-1` | Windows 10.0.10240.19624 | 3 |
| `1678354184-F9D76FBEDF61436CBCC92E76D1F131D7-1` | Windows 10.0.10240.19805 | 3 |
| `1719469593-1CD9B3EB4639445AA975E196BF98584D-1` | Windows 10.0.10240.20710 | 3 |
| `1722581842-49F1AD5EEE474FDBA6AC04FB7AC5C311-1` | Windows 10.0.10240.20751 | 3 |
| `1446172074-A38C0A4E740A49CDAB4FDE37E77B5AA1-1` | Windows 10.0.10586.0 | 3 |
| `1473222613-C9590ED0315E454C8CCA1D94EAEF1D91-1` | Windows 10.0.10586.589 | 3 |
| `1468635689-4FA6ED6A61A94BF0AB628CF4D1C518CB-1` | Windows 10.0.14393.0 | 3 |
| `1493336936-73AB6FCCD8AF423EB7B5DF504BBA64FD-1` | Windows 10.0.14393.1198 | 3 |
| `1520314140-F68A1AEE8E5F45909F9AF63BD07DCE26-1` | Windows 10.0.14393.2155 | 3 |
| `1546668805-C0C7D28927AE4088B475F43E60D2FBAA-1` | Windows 10.0.14393.2759 | 3 |
| `1551852990-8FF195CA44C14163911E632B74630FA2-1` | Windows 10.0.14393.2848 | 3 |
| `1554179009-1EF6668CCB904705916A873EF950AA07-1` | Windows 10.0.14393.2906 | 3 |
| `1554178682-31D8C05F7B9D4435A81B9DE1D00E463F-1` | Windows 10.0.14393.2908 | 3 |
| `1554523668-EB565A0604174E21A78F4A7B549B90B5-1` | Windows 10.0.14393.2941 | 3 |
| `1556944617-E2167EE5524D456EA6356B7797241456-1` | Windows 10.0.14393.2969 | 3 |
| `1584069829-029EC57DAA5B4D83A9FB4E582157C5D1-1` | Windows 10.0.14393.3595 | 3 |
| `1586316875-77B9B0A7B43449E2B425319BE5507D45-1` | Windows 10.0.14393.3630 | 3 |
| `1586316883-AAA77DC9E6BB45109138907C1E3415F7-1` | Windows 10.0.14393.4104 | 3 |
| `1468636101-DE75E28F88E141AC94AF4FD8D03D1231-1` | Windows 10.0.14393.4350 | 3 |
| `1631411845-05721051C0CD403FADD636F1C5AD6FAE-1` | Windows 10.0.14393.4651 | 3 |
| `1648872604-822AC19157C345C8ACD490E140278E95-1` | Windows 10.0.14393.5066 | 3 |
| `1664518985-0DD396BF242F4AE49729C0F94DB989B0-1` | Windows 10.0.14393.5427 | 3 |
| `1669866674-4D7D70F7310C48C19D07BB11868062B0-1` | Windows 10.0.14393.5582 | 3 |
| `1675484055-7E1040696A4940959CA55987E4EA4639-1` | Windows 10.0.14393.5717 | 3 |
| `1678348883-F223F3E95A6F41EDAC05926121728235-1` | Windows 10.0.14393.5786 | 3 |
| `1678349232-23D7C800FA354A489EF2466F62E5A9BA-1` | Windows 10.0.14393.7070 | 3 |
| `1723296291-ED513816E0E74DDDBD9176492347920B-1` | Windows 10.0.14393.7259 | 3 |
| `1724976694-479DECE19C734257BEDB513535A91463-1` | Windows 10.0.14393.7336 | 3 |
| `1723520492-BD87D8AB990A49CF847DEA3637D45EC4-1` | Windows 10.0.14393.7428 | 3 |
| `1739280019-8C5163AFA6F44218A3F70A775B088ED9-1` | Windows 10.0.14393.7876 | 3 |
| `1743778407-4940E9BAF2734914A6643F8BB4980FEF-1` | Windows 10.0.14393.7969 | 3 |
| `1747709815-A498185B2E004DD599897ADCD6674BDE-1` | Windows 10.0.14393.8148 | 3 |
| `1747710125-06AA90351AE44CA29D7D0745F093F9F2-1` | Windows 10.0.14393.8246 | 3 |
| `1751344229-8448DA6759DA440FA98BE328FC329553-1` | Windows 10.0.14393.8330 | 3 |
| `1756876878-5C890758CC494DD2AA523044D769DEFF-1` | Windows 10.0.14393.8422 | 3 |
| `1761190690-09E21D600D1C4ACF95B86A9676B9EAE4-1` | Windows 10.0.14393.8594 | 3 |
| `1766637092-9D5B7AD861194BEEB68470AEC5C88C06-1` | Windows 10.0.14393.8783 | 3 |
