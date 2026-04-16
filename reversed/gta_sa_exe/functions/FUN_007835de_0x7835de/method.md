# Function: `FUN_007835de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7835de` |
| **Signature** | `undefined FUN_007835de(void)` |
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
    BB0["Block 0\n0x7835de\n0x783602"]
    BB1["Block 1\n0x783608\n0x783608"]
    BB2["Block 2\n0x78360a\n0x78360d"]
    BB3["Block 3\n0x78360f\n0x783612"]
    BB4["Block 4\n0x783615\n0x78361a"]
    BB5["Block 5\n0x783608\n0x783608"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7835de | 0x783602 | 0 | 1 |
| 1 | 0x783608 | 0x783608 | 2 | 2 |
| 2 | 0x78360a | 0x78360d | 1 | 2 |
| 3 | 0x78360f | 0x783612 | 1 | 1 |
| 4 | 0x783615 | 0x78361a | 2 | 0 |
| 5 | 0x783608 | 0x783608 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007835de["FUN_007835de"]
    FUN_007933a7_caller["FUN_007933a7"]
    FUN_007933a7_caller --> FUN_007835de
    None_callee[""]
    FUN_007835de --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007933a7` | `—` | `0x7933a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783612` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7933fc` | FUN_007933a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
