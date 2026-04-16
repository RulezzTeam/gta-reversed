# Function: `FUN_01485d0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485d0c` |
| **Signature** | `undefined FUN_01485d0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1485d0c\n0x1485d17"]
    BB1["Block 1\n0x1485d22\n0x1485d26"]
    BB2["Block 2\n0x1485d4f\n0x1485d54"]
    BB3["Block 3\n0x1485d28\n0x1485d3f"]
    BB4["Block 4\n0x1485d41\n0x1485d54"]
    BB5["Block 5\n0x1485d19\n0x1485d4d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485d0c | 0x1485d17 | 0 | 1 |
| 1 | 0x1485d22 | 0x1485d26 | 2 | 2 |
| 2 | 0x1485d4f | 0x1485d54 | 1 | 0 |
| 3 | 0x1485d28 | 0x1485d3f | 1 | 2 |
| 4 | 0x1485d41 | 0x1485d54 | 1 | 0 |
| 5 | 0x1485d19 | 0x1485d4d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011068, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485d0c["FUN_01485d0c"]
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_01485d0c
    None_callee[""]
    FUN_01485d0c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485b2c` | `—` | `0x1485b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x1485d37` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485bb6` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
