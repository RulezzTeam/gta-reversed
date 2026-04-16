# Function: `FUN_00464790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464790` |
| **Signature** | `undefined FUN_00464790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x464790\n0x4647b4"]
    BB1["Block 1\n0x46486b\n0x46487f"]
    BB2["Block 2\n0x464885\n0x464888"]
    BB3["Block 3\n0x46488e\n0x46488e"]
    BB4["Block 4\n0x46488a\n0x46488c"]
    BB5["Block 5\n0x464881\n0x464883"]
    BB6["Block 6\n0x464890\n0x4648a4"]
    BB7["Block 7\n0x464808\n0x46481c"]
    BB8["Block 8\n0x46481e\n0x464835"]
    BB9["Block 9\n0x464838\n0x46483b"]
    BB10["Block 10\n0x464854\n0x464868"]
    BB11["Block 11\n0x46483d\n0x464851"]
    BB12["Block 12\n0x4648a7\n0x4648ad"]
    BB13["Block 13\n0x4647d6\n0x4647ed"]
    BB14["Block 14\n0x4647fd\n0x464805"]
    BB15["Block 15\n0x4647ef\n0x4647fa"]
    BB16["Block 16\n0x4647bb\n0x4647d3"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464790 | 0x4647b4 | 0 | 5 |
| 1 | 0x46486b | 0x46487f | 1 | 2 |
| 2 | 0x464885 | 0x464888 | 1 | 2 |
| 3 | 0x46488e | 0x46488e | 1 | 1 |
| 4 | 0x46488a | 0x46488c | 1 | 1 |
| 5 | 0x464881 | 0x464883 | 1 | 1 |
| 6 | 0x464890 | 0x4648a4 | 3 | 0 |
| 7 | 0x464808 | 0x46481c | 1 | 2 |
| 8 | 0x46481e | 0x464835 | 1 | 0 |
| 9 | 0x464838 | 0x46483b | 1 | 2 |
| 10 | 0x464854 | 0x464868 | 1 | 0 |
| 11 | 0x46483d | 0x464851 | 1 | 0 |
| 12 | 0x4648a7 | 0x4648ad | 1 | 0 |
| 13 | 0x4647d6 | 0x4647ed | 1 | 2 |
| 14 | 0x4647fd | 0x464805 | 1 | 0 |
| 15 | 0x4647ef | 0x4647fa | 1 | 0 |
| 16 | 0x4647bb | 0x4647d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_8` | local | 3 |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x463cf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x463cf0, 8) |
| call_arg | callee: (ram, 0x463cc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00464790["FUN_00464790"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00464790
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00464790
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00464790 -->|"call"| thunk_FUN_0156e350_callee
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00464790 -->|"call"| thunk_FUN_0156e350_callee
    FUN_00463cc0_callee["FUN_00463cc0"]
    FUN_00464790 -->|"call"| FUN_00463cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x464814` | No | Yes | FUN_0156e350 |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x464877` | No | Yes | FUN_0156e350 |
| `FUN_00463cc0` | `—` | `0x463cc0` | `0x46489b` | No | No |  |

## Reference Graph

**Incoming:** 211 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bc4d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c386` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b5e8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b618` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b651` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b67f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6a4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6d4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b70b` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b739` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497dec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4768d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4775d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465fc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465fe6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466019` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466040` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466091` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4660b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4660d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46612f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46610d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466150` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466172` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466193` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466214` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466259` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466293` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4662c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4662d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466300` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46630d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46631e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466356` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466398` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46640c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466417` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466429` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466434` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466446` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46646b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466498` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4664ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4664f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4664fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4664d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4664e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46653b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466568` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466580` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46659b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466615` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466620` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466637` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46665c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466682` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46668f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46669a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46670f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46671a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466741` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46674c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466774` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46677f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466a9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466aaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ace` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ad9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466afb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b57` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466be2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466c0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466c1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ea0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466eab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ecf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466eda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466eff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ff7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46701c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467027` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46704b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467056` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46707d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467088` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4670f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467103` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46712e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46715d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46719a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4671e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467212` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46723b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467230` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467223` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467253` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46725e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467280` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46728b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4672ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4672b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4672c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4672d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4672f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467300` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467322` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46732d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46733d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467348` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46736a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467375` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467397` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46740d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46742d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467438` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467448` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467453` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467473` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467483` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4674af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4674e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46752c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470f20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470f3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b104` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b3b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b3df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472514` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47251f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
