# Function: `FUN_00674f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674f90` |
| **Signature** | `undefined FUN_00674f90(void)` |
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
    BB0["Block 0\n0x674f90\n0x674f9d"]
    BB1["Block 1\n0x674f9f\n0x674fa5"]
    BB2["Block 2\n0x674fa8\n0x674fab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674f90 | 0x674f9d | 0 | 2 |
| 1 | 0x674f9f | 0x674fa5 | 1 | 1 |
| 2 | 0x674fa8 | 0x674fab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674ed0, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00674f90["FUN_00674f90"]
    thunk_FUN_00401ac8_callee["thunk_FUN_00401ac8"]
    FUN_00674f90 -->|"call"| thunk_FUN_00401ac8_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_00674f90 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401ac8` | `—` | `0x674ed0` | `0x674f93` | No | Yes | FUN_00401ac8 |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x674fa0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8701a8` | — | — | DATA | No | Yes |
