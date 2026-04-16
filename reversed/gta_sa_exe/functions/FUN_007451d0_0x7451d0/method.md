# Function: `FUN_007451d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7451d0` |
| **Signature** | `undefined FUN_007451d0(void)` |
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
    BB0["Block 0\n0x7451d0\n0x7451e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7451d0 | 0x7451e8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582f4, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007451d0["FUN_007451d0"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_007451d0
    FUN_00619b00_caller["FUN_00619b00"]
    FUN_00619b00_caller --> FUN_007451d0
    None_callee[""]
    FUN_007451d0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |
| `FUN_00619b00` | `—` | `0x619b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582f4` | `—` | `0x8582f4` | `0x7451e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a10d` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619b27` | FUN_00619b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17040` | — | FUN_007451d0 | — | READ | Yes | Yes |
