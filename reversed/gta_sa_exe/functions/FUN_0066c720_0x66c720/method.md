# Function: `FUN_0066c720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c720` |
| **Signature** | `undefined FUN_0066c720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66c720\n0x66c772"]
    BB1["Block 1\n0x66c774\n0x66c775"]
    BB2["Block 2\n0x66c77a\n0x66c78b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c720 | 0x66c772 | 0 | 2 |
| 1 | 0x66c774 | 0x66c775 | 1 | 1 |
| 2 | 0x66c77a | 0x66c78b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066c720["FUN_0066c720"]
    FUN_004b9d40_caller["FUN_004b9d40"]
    FUN_004b9d40_caller --> FUN_0066c720
    FUN_0066d3d0_caller["FUN_0066d3d0"]
    FUN_0066d3d0_caller --> FUN_0066c720
    FUN_004b9c90_caller["FUN_004b9c90"]
    FUN_004b9c90_caller --> FUN_0066c720
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066c720 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0066c720 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9d40` | `—` | `0x4b9d40` |
| `FUN_0066d3d0` | `—` | `0x66d3d0` |
| `FUN_004b9c90` | `—` | `0x4b9c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66c73d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x66c775` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9ce8` | FUN_004b9c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9da4` | FUN_004b9d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d40d` | FUN_0066d3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ba18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
