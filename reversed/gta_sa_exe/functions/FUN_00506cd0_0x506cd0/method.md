# Function: `FUN_00506cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506cd0` |
| **Signature** | `undefined FUN_00506cd0(void)` |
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
    BB0["Block 0\n0x506cd0\n0x506d70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506cd0 | 0x506d70 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| call_arg | callee: (ram, 0x506ba0, 8) |
| call_arg | callee: (ram, 0x506b20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506cd0["FUN_00506cd0"]
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506cd0 -->|"call"| FUN_004ef660_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506cd0 -->|"call"| FUN_004ef660_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506cd0 -->|"call"| FUN_004ef660_callee
    FUN_00506ba0_callee["FUN_00506ba0"]
    FUN_00506cd0 -->|"call"| FUN_00506ba0_callee
    FUN_00506b20_callee["FUN_00506b20"]
    FUN_00506cd0 -->|"call"| FUN_00506b20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506d05` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506d1f` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506d39` | No | No |  |
| `FUN_00506ba0` | `—` | `0x506ba0` | `0x506d49` | No | No |  |
| `FUN_00506b20` | `—` | `0x506b20` | `0x506d5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8563a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
