# Function: `FUN_007a47de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a47de` |
| **Signature** | `undefined FUN_007a47de(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7a47de\n0x7a47ed"]
    BB1["Block 1\n0x7a47f7\n0x7a4800"]
    BB2["Block 2\n0x7a4809\n0x7a4887"]
    BB3["Block 3\n0x7a488d\n0x7a48ad"]
    BB4["Block 4\n0x7a48b0\n0x7a48b9"]
    BB5["Block 5\n0x7a48c6\n0x7a48cc"]
    BB6["Block 6\n0x7a48bb\n0x7a48c4"]
    BB7["Block 7\n0x7a48cf\n0x7a48ed"]
    BB8["Block 8\n0x7a48ef\n0x7a48f6"]
    BB9["Block 9\n0x7a48f9\n0x7a48ff"]
    BB10["Block 10\n0x7a4901\n0x7a4907"]
    BB11["Block 11\n0x7a490f\n0x7a491a"]
    BB12["Block 12\n0x7a491c\n0x7a4922"]
    BB13["Block 13\n0x7a4924\n0x7a492a"]
    BB14["Block 14\n0x7a492c\n0x7a4941"]
    BB15["Block 15\n0x7a4946\n0x7a494c"]
    BB16["Block 16\n0x7a494e\n0x7a4953"]
    BB17["Block 17\n0x7a4955\n0x7a4959"]
    BB18["Block 18\n0x7a495b\n0x7a4962"]
    BB19["Block 19\n0x7a49f0\n0x7a49f9"]
    BB20["Block 20\n0x7a4968\n0x7a496d"]
    BB21["Block 21\n0x7a49a6\n0x7a49ae"]
    BB22["Block 22\n0x7a49b0\n0x7a49b3"]
    BB23["Block 23\n0x7a49be\n0x7a49c6"]
    BB24["Block 24\n0x7a49b5\n0x7a49bc"]
    BB25["Block 25\n0x7a496f\n0x7a4973"]
    BB26["Block 26\n0x7a4975\n0x7a4982"]
    BB27["Block 27\n0x7a4984\n0x7a498b"]
    BB28["Block 28\n0x7a49f0\n0x7a49f9"]
    BB29["Block 29\n0x7a4993\n0x7a49a4"]
    BB30["Block 30\n0x7a49ca\n0x7a49ca"]
    BB31["Block 31\n0x7a49f0\n0x7a49f9"]
    BB32["Block 32\n0x7a49cc\n0x7a49e7"]
    BB33["Block 33\n0x7a49ed\n0x7a49ed"]
    BB34["Block 34\n0x7a4802\n0x7a4804"]
    BB35["Block 35\n0x7a47ef\n0x7a47f2"]
    BB36["Block 36\n0x7a49f0\n0x7a49f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB35
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB36
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB36
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB4
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a47de | 0x7a47ed | 0 | 2 |
| 1 | 0x7a47f7 | 0x7a4800 | 1 | 2 |
| 2 | 0x7a4809 | 0x7a4887 | 1 | 2 |
| 3 | 0x7a488d | 0x7a48ad | 1 | 1 |
| 4 | 0x7a48b0 | 0x7a48b9 | 2 | 2 |
| 5 | 0x7a48c6 | 0x7a48cc | 1 | 1 |
| 6 | 0x7a48bb | 0x7a48c4 | 1 | 1 |
| 7 | 0x7a48cf | 0x7a48ed | 2 | 2 |
| 8 | 0x7a48ef | 0x7a48f6 | 1 | 1 |
| 9 | 0x7a48f9 | 0x7a48ff | 2 | 2 |
| 10 | 0x7a4901 | 0x7a4907 | 1 | 1 |
| 11 | 0x7a490f | 0x7a491a | 2 | 2 |
| 12 | 0x7a491c | 0x7a4922 | 1 | 2 |
| 13 | 0x7a4924 | 0x7a492a | 1 | 2 |
| 14 | 0x7a492c | 0x7a4941 | 3 | 2 |
| 15 | 0x7a4946 | 0x7a494c | 3 | 2 |
| 16 | 0x7a494e | 0x7a4953 | 1 | 2 |
| 17 | 0x7a4955 | 0x7a4959 | 1 | 2 |
| 18 | 0x7a495b | 0x7a4962 | 1 | 2 |
| 19 | 0x7a49f0 | 0x7a49f9 | 1 | 0 |
| 20 | 0x7a4968 | 0x7a496d | 3 | 2 |
| 21 | 0x7a49a6 | 0x7a49ae | 1 | 2 |
| 22 | 0x7a49b0 | 0x7a49b3 | 1 | 2 |
| 23 | 0x7a49be | 0x7a49c6 | 1 | 1 |
| 24 | 0x7a49b5 | 0x7a49bc | 1 | 1 |
| 25 | 0x7a496f | 0x7a4973 | 1 | 2 |
| 26 | 0x7a4975 | 0x7a4982 | 1 | 2 |
| 27 | 0x7a4984 | 0x7a498b | 1 | 2 |
| 28 | 0x7a49f0 | 0x7a49f9 | 1 | 0 |
| 29 | 0x7a4993 | 0x7a49a4 | 3 | 1 |
| 30 | 0x7a49ca | 0x7a49ca | 3 | 2 |
| 31 | 0x7a49f0 | 0x7a49f9 | 1 | 0 |
| 32 | 0x7a49cc | 0x7a49e7 | 2 | 2 |
| 33 | 0x7a49ed | 0x7a49ed | 3 | 1 |
| 34 | 0x7a4802 | 0x7a4804 | 1 | 1 |
| 35 | 0x7a47ef | 0x7a47f2 | 1 | 1 |
| 36 | 0x7a49f0 | 0x7a49f3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 4 |
| `bVar11` | local | 4 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 3 |
| `iStack_24` | local | 1 |
| `iStack_28` | local | 6 |
| `iStack_2c` | local | 9 |
| `iStack_30` | local | 9 |
| `iStack_34` | local | 10 |
| `iStack_38` | local | 6 |
| `iStack_3c` | local | 2 |
| `iVar6` | local | 10 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `puVar8` | local | 5 |
| `uStack_10` | local | 5 |
| `uStack_14` | local | 12 |
| `uStack_20` | local | 11 |
| `uStack_40` | local | 7 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 15 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar5` | local | 4 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a47de["FUN_007a47de"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a47de -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a47f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x880804` | — | — | DATA | No | Yes |
