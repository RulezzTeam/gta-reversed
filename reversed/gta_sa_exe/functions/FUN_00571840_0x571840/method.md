# Function: `FUN_00571840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571840` |
| **Signature** | `undefined FUN_00571840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x571840\n0x571848"]
    BB1["Block 1\n0x571860\n0x571865"]
    BB2["Block 2\n0x571877\n0x571879"]
    BB3["Block 3\n0x571867\n0x571868"]
    BB4["Block 4\n0x57184a\n0x571852"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571840 | 0x571848 | 0 | 2 |
| 1 | 0x571860 | 0x571865 | 1 | 2 |
| 2 | 0x571877 | 0x571879 | 1 | 0 |
| 3 | 0x571867 | 0x571868 | 1 | 0 |
| 4 | 0x57184a | 0x571852 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f200, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571840["FUN_00571840"]
    thunk_FUN_00401616_callee["thunk_FUN_00401616"]
    FUN_00571840 -->|"call"| thunk_FUN_00401616_callee
    _free_callee["_free"]
    FUN_00571840 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00571840 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401616` | `—` | `0x56f200` | `0x57184c` | No | Yes | FUN_00401616 |
| `_free` | `—` | `0x8214bd` | `0x571852` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x571868` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b113` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
