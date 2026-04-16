# Function: `thunk_FUN_0156cd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406460` |
| **Signature** | `undefined thunk_FUN_0156cd80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cd80` @ `0x156cd80` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x406460\n0x156cd9b"]
    BB1["Block 1\n0x156cdbd\n0x156cdc4"]
    BB2["Block 2\n0x156cdc6\n0x156cdcb"]
    BB3["Block 3\n0x156ce10\n0x156ce13"]
    BB4["Block 4\n0x156cdcd\n0x156ce0f"]
    BB5["Block 5\n0x156cd9d\n0x156cda2"]
    BB6["Block 6\n0x156cda4\n0x156cdae"]
    BB7["Block 7\n0x156cdb4\n0x156cdbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406460 | 0x156cd9b | 0 | 2 |
| 1 | 0x156cdbd | 0x156cdc4 | 1 | 2 |
| 2 | 0x156cdc6 | 0x156cdcb | 1 | 2 |
| 3 | 0x156ce10 | 0x156ce13 | 2 | 0 |
| 4 | 0x156cdcd | 0x156ce0f | 1 | 0 |
| 5 | 0x156cd9d | 0x156cda2 | 1 | 2 |
| 6 | 0x156cda4 | 0x156cdae | 1 | 1 |
| 7 | 0x156cdb4 | 0x156cdbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858088, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x1141980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cd80["thunk_FUN_0156cd80"]
    FUN_0040e460_caller["FUN_0040e460"]
    FUN_0040e460_caller --> thunk_FUN_0156cd80
    FUN_00406690_caller["FUN_00406690"]
    FUN_00406690_caller --> thunk_FUN_0156cd80
    FUN_0040ea15_caller["FUN_0040ea15"]
    FUN_0040ea15_caller --> thunk_FUN_0156cd80
    None_callee[""]
    thunk_FUN_0156cd80 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156cd80 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156cd80 -->|"call"| None_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_0156cd80 -->|"call"| FUN_01141980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e460` | `—` | `0x40e460` |
| `FUN_00406690` | `—` | `0x406690` |
| `FUN_0040ea15` | `—` | `0x40ea15` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858088` | `—` | `0x858088` | `0x156cdae` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156cddf` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156cddf` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x156ce02` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e47e` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4b5` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40eaa7` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4066a1` | FUN_00406690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e9c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cd80` | FUN_0156cd80 | thunk_FUN_0156cd80 | — | UNCONDITIONAL_JUMP | No | Yes |
