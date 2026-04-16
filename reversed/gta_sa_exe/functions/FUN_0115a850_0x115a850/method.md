# Function: `FUN_0115a850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115a850` |
| **Signature** | `undefined FUN_0115a850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x115a850\n0x115a8c9"]
    BB1["Block 1\n0x115a8cb\n0x115a8cf"]
    BB2["Block 2\n0x115a8fe\n0x115a91e"]
    BB3["Block 3\n0x115a920\n0x115a942"]
    BB4["Block 4\n0x115a944\n0x115a94c"]
    BB5["Block 5\n0x115a8d1\n0x115a8fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115a850 | 0x115a8c9 | 0 | 2 |
| 1 | 0x115a8cb | 0x115a8cf | 1 | 2 |
| 2 | 0x115a8fe | 0x115a91e | 2 | 2 |
| 3 | 0x115a920 | 0x115a942 | 1 | 1 |
| 4 | 0x115a944 | 0x115a94c | 2 | 0 |
| 5 | 0x115a8d1 | 0x115a8fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_100` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 2 |
| `uStack_103` | local | 3 |
| `uStack_104` | local | 3 |
| `uStack_105` | local | 3 |
| `uStack_106` | local | 3 |
| `uStack_107` | local | 3 |
| `uStack_108` | local | 3 |
| `uStack_109` | local | 3 |
| `uStack_10a` | local | 3 |
| `uStack_10b` | local | 3 |
| `uStack_10c` | local | 3 |
| `uStack_10f` | local | 3 |
| `uStack_110` | local | 3 |
| `uStack_111` | local | 3 |
| `uStack_112` | local | 3 |
| `uStack_113` | local | 3 |
| `uStack_114` | local | 3 |
| `uStack_e5` | local | 2 |
| `uStack_e7` | local | 2 |
| `uStack_e9` | local | 3 |
| `uStack_eb` | local | 3 |
| `uStack_ed` | local | 3 |
| `uStack_ef` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115a600, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115a600, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115a850["FUN_0115a850"]
    FUN_0115a950_caller["FUN_0115a950"]
    FUN_0115a950_caller --> FUN_0115a850
    FUN_0115a600_callee["FUN_0115a600"]
    FUN_0115a850 -->|"call"| FUN_0115a600_callee
    FUN_0115a600_callee["FUN_0115a600"]
    FUN_0115a850 -->|"call"| FUN_0115a600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115a950` | `—` | `0x115a950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115a600` | `—` | `0x115a600` | `0x115a8be` | No | No |  |
| `FUN_0115a600` | `—` | `0x115a600` | `0x115a911` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115aca9` | FUN_0115a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
