# Function: `FUN_005df170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df170` |
| **Signature** | `undefined FUN_005df170(void)` |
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
    BB0["Block 0\n0x5df170\n0x5df174"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df170 | 0x5df174 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40151c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df170["FUN_005df170"]
    FUN_005e6320_caller["FUN_005e6320"]
    FUN_005e6320_caller --> FUN_005df170
    FUN_005e6010_caller["FUN_005e6010"]
    FUN_005e6010_caller --> FUN_005df170
    FUN_005e62b0_caller["FUN_005e62b0"]
    FUN_005e62b0_caller --> FUN_005df170
    FUN_005e3a90_caller["FUN_005e3a90"]
    FUN_005e3a90_caller --> FUN_005df170
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_005df170
    FUN_0040151c_callee["FUN_0040151c"]
    FUN_005df170 -->|"call"| FUN_0040151c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e6320` | `—` | `0x5e6320` |
| `FUN_005e6010` | `—` | `0x5e6010` |
| `FUN_005e62b0` | `—` | `0x5e62b0` |
| `FUN_005e3a90` | `—` | `0x5e3a90` |
| `FUN_005e6080` | `—` | `0x5e6080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040151c` | `—` | `0x40151c` | `0x5df174` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e632e` | FUN_005e6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e617d` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3aae` | FUN_005e3a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e604e` | FUN_005e6010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6311` | FUN_005e62b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
