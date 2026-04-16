# Function: `FUN_005d7ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7ec0` |
| **Signature** | `undefined FUN_005d7ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7ec0\n0x5d7ec7"]
    BB1["Block 1\n0x5d7eca\n0x5d7ed5"]
    BB2["Block 2\n0x5d7ec9\n0x5d7ec9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7ec0 | 0x5d7ec7 | 0 | 2 |
| 1 | 0x5d7eca | 0x5d7ed5 | 1 | 0 |
| 2 | 0x5d7ec9 | 0x5d7ec9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5d7100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7ec0["FUN_005d7ec0"]
    FUN_005ba160_caller["FUN_005ba160"]
    FUN_005ba160_caller --> FUN_005d7ec0
    FUN_005d7d90_callee["FUN_005d7d90"]
    FUN_005d7ec0 -->|"call"| FUN_005d7d90_callee
    FUN_005d7100_callee["FUN_005d7100"]
    FUN_005d7ec0 -->|"call"| FUN_005d7100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba160` | `—` | `0x5ba160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7d90` | `—` | `0x5d7d90` | `0x5d7ec0` | No | No |  |
| `FUN_005d7100` | `—` | `0x5d7100` | `0x5d7eca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba17e` | FUN_005ba160 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7d90` | FUN_005d7d90 | FUN_005d7ec0 | — | UNCONDITIONAL_CALL | No | Yes |
