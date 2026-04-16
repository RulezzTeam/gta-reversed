# Function: `FUN_006d3b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3b80` |
| **Signature** | `undefined FUN_006d3b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b80\n0x6d3b94"]
    BB1["Block 1\n0x6d3b9a\n0x6d3ba9"]
    BB2["Block 2\n0x6d3bab\n0x6d3bab"]
    BB3["Block 3\n0x6d3bb3\n0x6d3bbe"]
    BB4["Block 4\n0x6d3bc0\n0x6d3bfb"]
    BB5["Block 5\n0x6d3c01\n0x6d3c64"]
    BB6["Block 6\n0x6d3c67\n0x6d3c6e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3b80 | 0x6d3b94 | 0 | 2 |
| 1 | 0x6d3b9a | 0x6d3ba9 | 1 | 2 |
| 2 | 0x6d3bab | 0x6d3bab | 1 | 1 |
| 3 | 0x6d3bb3 | 0x6d3bbe | 2 | 2 |
| 4 | 0x6d3bc0 | 0x6d3bfb | 1 | 1 |
| 5 | 0x6d3c01 | 0x6d3c64 | 2 | 1 |
| 6 | 0x6d3c67 | 0x6d3c6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_20` | local | 5 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x556b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3b80["FUN_006d3b80"]
    FUN_00556000_callee["FUN_00556000"]
    FUN_006d3b80 -->|"call"| FUN_00556000_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d3b80 -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d3b80 -->|"call"| FUN_0059c890_callee
    FUN_00556b40_callee["FUN_00556b40"]
    FUN_006d3b80 -->|"call"| FUN_00556b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556000` | `—` | `0x556000` | `0x6d3bb4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d3bd4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d3c23` | No | No |  |
| `FUN_00556b40` | `—` | `0x556b40` | `0x6d3c5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7910` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
