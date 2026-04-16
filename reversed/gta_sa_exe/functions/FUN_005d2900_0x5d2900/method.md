# Function: `FUN_005d2900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2900` |
| **Signature** | `undefined FUN_005d2900(void)` |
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
    BB0["Block 0\n0x5d2900\n0x5d2970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2900 | 0x5d2970 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d23b0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2900["FUN_005d2900"]
    FUN_005d2980_caller["FUN_005d2980"]
    FUN_005d2980_caller --> FUN_005d2900
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2900 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2900 -->|"call"| FUN_005d1300_callee
    FUN_005d23b0_callee["FUN_005d23b0"]
    FUN_005d2900 -->|"call"| FUN_005d23b0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005d2900 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d2980` | `—` | `0x5d2980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2930` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d293c` | No | No |  |
| `FUN_005d23b0` | `—` | `0x5d23b0` | `0x5d2949` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5d295a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2983` | FUN_005d2980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871464` | — | — | DATA | No | Yes |
| `0x87162c` | — | — | DATA | No | Yes |
| `0x871f84` | — | — | DATA | No | Yes |
| `0x8722a4` | — | — | DATA | No | Yes |
| `0x872474` | — | — | DATA | No | Yes |
