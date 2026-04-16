# Function: `FUN_006b6620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6620` |
| **Signature** | `undefined FUN_006b6620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6620\n0x6b6695"]
    BB1["Block 1\n0x6b66e2\n0x6b6702"]
    BB2["Block 2\n0x6b6697\n0x6b66ae"]
    BB3["Block 3\n0x6b66ae\n0x6b66ae"]
    BB4["Block 4\n0x6b66b0\n0x6b66b8"]
    BB5["Block 5\n0x6b66ba\n0x6b66de"]
    BB6["Block 6\n0x6b6705\n0x6b6733"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6620 | 0x6b6695 | 0 | 2 |
| 1 | 0x6b66e2 | 0x6b6702 | 1 | 1 |
| 2 | 0x6b6697 | 0x6b66ae | 1 | 1 |
| 3 | 0x6b66ae | 0x6b66ae | 2 | 2 |
| 4 | 0x6b66b0 | 0x6b66b8 | 1 | 2 |
| 5 | 0x6b66ba | 0x6b66de | 1 | 1 |
| 6 | 0x6b6705 | 0x6b6733 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 15 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5433b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x542dd0, 8) |
| call_arg | callee: (ram, 0x542e20, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x542dd0, 8) |
| call_arg | callee: (ram, 0x542e20, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54d920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b6620["FUN_006b6620"]
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006b6620 -->|"call"| FUN_0059bcf0_callee
    FUN_005433b0_callee["FUN_005433b0"]
    FUN_006b6620 -->|"call"| FUN_005433b0_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_006b6620 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_006b6620 -->|"call"| FUN_00542e20_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006b6620 -->|"call"| FUN_0054d920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006b6620 -->|"call"| FUN_0059bbc0_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_006b6620 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_006b6620 -->|"call"| FUN_00542e20_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006b6620 -->|"call"| FUN_0054d920_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006b6620 -->|"call"| FUN_0054d920_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b6620 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6b6645` | No | No |  |
| `FUN_005433b0` | `—` | `0x5433b0` | `0x6b665b` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x6b6697` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x6b669e` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6b66a7` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6b66c2` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x6b66c9` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x6b66d0` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6b66d7` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6b66f1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b671d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8713bc` | — | — | DATA | No | Yes |
| `0x871584` | — | — | DATA | No | Yes |
