# Function: `FUN_005d4760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4760` |
| **Signature** | `undefined FUN_005d4760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4760\n0x5d47d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4760 | 0x5d47d4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 5 |
| `uStack_4` | local | 6 |
| `uStack_78` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2330, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4760["FUN_005d4760"]
    FUN_005d47e0_caller["FUN_005d47e0"]
    FUN_005d47e0_caller --> FUN_005d4760
    FUN_005d2330_callee["FUN_005d2330"]
    FUN_005d4760 -->|"call"| FUN_005d2330_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4760 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4760 -->|"call"| FUN_005d1270_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005d4760 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d47e0` | `—` | `0x5d47e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d2330` | `—` | `0x5d2330` | `0x5d4793` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d479f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d47ab` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5d47bf` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d47e3` | FUN_005d47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871460` | — | — | DATA | No | Yes |
| `0x871628` | — | — | DATA | No | Yes |
| `0x871f80` | — | — | DATA | No | Yes |
| `0x8722a0` | — | — | DATA | No | Yes |
| `0x872470` | — | — | DATA | No | Yes |
