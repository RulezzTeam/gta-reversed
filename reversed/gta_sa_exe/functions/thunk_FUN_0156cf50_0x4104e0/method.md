# Function: `thunk_FUN_0156cf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4104e0` |
| **Signature** | `undefined thunk_FUN_0156cf50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cf50` @ `0x156cf50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4104e0\n0x156cf5a"]
    BB1["Block 1\n0x156cf5c\n0x156cf67"]
    BB2["Block 2\n0x156cf6f\n0x156cf7d"]
    BB3["Block 3\n0x156cf69\n0x156cf6d"]
    BB4["Block 4\n0x156cf7e\n0x156cfa2"]
    BB5["Block 5\n0x156cfb3\n0x156cfc1"]
    BB6["Block 6\n0x156cfa4\n0x156cfb2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4104e0 | 0x156cf5a | 0 | 2 |
| 1 | 0x156cf5c | 0x156cf67 | 1 | 2 |
| 2 | 0x156cf6f | 0x156cf7d | 1 | 1 |
| 3 | 0x156cf69 | 0x156cf6d | 1 | 1 |
| 4 | 0x156cf7e | 0x156cfa2 | 3 | 2 |
| 5 | 0x156cfb3 | 0x156cfc1 | 1 | 0 |
| 6 | 0x156cfa4 | 0x156cfb2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5529f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5529f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cf50["thunk_FUN_0156cf50"]
    FUN_00410865_caller["FUN_00410865"]
    FUN_00410865_caller --> thunk_FUN_0156cf50
    FUN_00410c00_caller["FUN_00410c00"]
    FUN_00410c00_caller --> thunk_FUN_0156cf50
    FUN_00410ad0_caller["FUN_00410ad0"]
    FUN_00410ad0_caller --> thunk_FUN_0156cf50
    FUN_00410ce0_caller["FUN_00410ce0"]
    FUN_00410ce0_caller --> thunk_FUN_0156cf50
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156cf50 -->|"call"| FUN_0056e210_callee
    FUN_005529f0_callee["FUN_005529f0"]
    thunk_FUN_0156cf50 -->|"call"| FUN_005529f0_callee
    FUN_005529f0_callee["FUN_005529f0"]
    thunk_FUN_0156cf50 -->|"call"| FUN_005529f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00410865` | `—` | `0x410865` |
| `FUN_00410c00` | `—` | `0x410c00` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_00410ce0` | `—` | `0x410ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156cf5d` | No | No |  |
| `FUN_005529f0` | `—` | `0x5529f0` | `0x156cfaa` | No | No |  |
| `FUN_005529f0` | `—` | `0x5529f0` | `0x156cfb9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x410937` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410cf0` | FUN_00410ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410c11` | FUN_00410c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b1a` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cf50` | FUN_0156cf50 | thunk_FUN_0156cf50 | — | UNCONDITIONAL_JUMP | No | Yes |
