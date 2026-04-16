# Function: `FUN_00717d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717d00` |
| **Signature** | `undefined FUN_00717d00(void)` |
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
    BB0["Block 0\n0x717d00\n0x717d05"]
    BB1["Block 1\n0x717d06\n0x717d16"]
    BB2["Block 2\n0x717d1b\n0x717d1b"]
    BB3["Block 3\n0x717d1d\n0x717d1d"]
    BB4["Block 4\n0x717d1f\n0x717d25"]
    BB5["Block 5\n0x717d1b\n0x717d1b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717d00 | 0x717d05 | 0 | 1 |
| 1 | 0x717d06 | 0x717d16 | 2 | 1 |
| 2 | 0x717d1b | 0x717d1b | 2 | 2 |
| 3 | 0x717d1d | 0x717d1d | 1 | 2 |
| 4 | 0x717d1f | 0x717d25 | 1 | 0 |
| 5 | 0x717d1b | 0x717d1b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 6 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6ffb40, 8) |
| call_arg | callee: (ram, 0x717c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717d00["FUN_00717d00"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00717d00
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00717d00
    FUN_006ffb40_callee["FUN_006ffb40"]
    FUN_00717d00 -->|"call"| FUN_006ffb40_callee
    FUN_00717c50_callee["FUN_00717c50"]
    FUN_00717d00 -->|"call"| FUN_00717c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ffb40` | `—` | `0x6ffb40` | `0x717d1f` | No | No |  |
| `FUN_00717c50` | `—` | `0x717c50` | `0x717d25` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bdff` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba37d` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc71468` | — | FUN_00717d00 | — | DATA | Yes | Yes |
