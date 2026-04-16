# Function: `FUN_006a29c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a29c0` |
| **Signature** | `undefined FUN_006a29c0(void)` |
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
    BB0["Block 0\n0x6a29c0\n0x6a2a35"]
    BB1["Block 1\n0x6a2a82\n0x6a2aa2"]
    BB2["Block 2\n0x6a2a37\n0x6a2a4e"]
    BB3["Block 3\n0x6a2a4e\n0x6a2a4e"]
    BB4["Block 4\n0x6a2a50\n0x6a2a58"]
    BB5["Block 5\n0x6a2a5a\n0x6a2a7e"]
    BB6["Block 6\n0x6a2aa5\n0x6a2ad3"]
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
| 0 | 0x6a29c0 | 0x6a2a35 | 0 | 2 |
| 1 | 0x6a2a82 | 0x6a2aa2 | 1 | 1 |
| 2 | 0x6a2a37 | 0x6a2a4e | 1 | 1 |
| 3 | 0x6a2a4e | 0x6a2a4e | 2 | 2 |
| 4 | 0x6a2a50 | 0x6a2a58 | 1 | 2 |
| 5 | 0x6a2a5a | 0x6a2a7e | 1 | 1 |
| 6 | 0x6a2aa5 | 0x6a2ad3 | 3 | 0 |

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
    FUN_006a29c0["FUN_006a29c0"]
    FUN_006c8330_caller["FUN_006c8330"]
    FUN_006c8330_caller --> FUN_006a29c0
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006a29c0 -->|"call"| FUN_0059bcf0_callee
    FUN_005433b0_callee["FUN_005433b0"]
    FUN_006a29c0 -->|"call"| FUN_005433b0_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_006a29c0 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_006a29c0 -->|"call"| FUN_00542e20_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006a29c0 -->|"call"| FUN_0054d920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006a29c0 -->|"call"| FUN_0059bbc0_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_006a29c0 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_006a29c0 -->|"call"| FUN_00542e20_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006a29c0 -->|"call"| FUN_0054d920_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_006a29c0 -->|"call"| FUN_0054d920_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006a29c0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c8330` | `—` | `0x6c8330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6a29e5` | No | No |  |
| `FUN_005433b0` | `—` | `0x5433b0` | `0x6a29fb` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x6a2a37` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x6a2a3e` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6a2a47` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6a2a62` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x6a2a69` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x6a2a70` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6a2a77` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x6a2a91` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a2abd` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c833f` | FUN_006c8330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x87117c` | — | — | DATA | No | Yes |
| `0x8716dc` | — | — | DATA | No | Yes |
| `0x8719a4` | — | — | DATA | No | Yes |
| `0x871b44` | — | — | DATA | No | Yes |
| `0x871c84` | — | — | DATA | No | Yes |
