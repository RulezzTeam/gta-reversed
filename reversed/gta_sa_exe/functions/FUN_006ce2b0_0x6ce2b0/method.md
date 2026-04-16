# Function: `FUN_006ce2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce2b0` |
| **Signature** | `undefined FUN_006ce2b0(void)` |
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
    BB0["Block 0\n0x6ce2b0\n0x6ce33d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce2b0 | 0x6ce33d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c20e0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ce2b0["FUN_006ce2b0"]
    FUN_006c20e0_callee["FUN_006c20e0"]
    FUN_006ce2b0 -->|"call"| FUN_006c20e0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21c0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006ce2b0 -->|"call"| FUN_00749b70_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_006ce2b0 -->|"call"| FUN_006c21a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c20e0` | `—` | `0x6c20e0` | `0x6ce2bc` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6ce2c7` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6ce2d2` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6ce2dd` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6ce2e8` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6ce307` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x6ce315` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x6ce320` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x6ce32b` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x6ce336` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871bb0` | — | — | DATA | No | Yes |
