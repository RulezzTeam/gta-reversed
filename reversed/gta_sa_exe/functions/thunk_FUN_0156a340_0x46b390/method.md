# Function: `thunk_FUN_0156a340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b390` |
| **Signature** | `undefined thunk_FUN_0156a340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a340` @ `0x156a340` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x46b390\n0x156a352"]
    BB1["Block 1\n0x156a354\n0x156a363"]
    BB2["Block 2\n0x156a38d\n0x156a38f"]
    BB3["Block 3\n0x156a365\n0x156a38c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b390 | 0x156a352 | 0 | 2 |
| 1 | 0x156a354 | 0x156a363 | 1 | 2 |
| 2 | 0x156a38d | 0x156a38f | 2 | 0 |
| 3 | 0x156a365 | 0x156a38c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46aa30, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a340["thunk_FUN_0156a340"]
    thunk_FUN_01569100_callee["thunk_FUN_01569100"]
    thunk_FUN_0156a340 -->|"call"| thunk_FUN_01569100_callee
    None_callee[""]
    thunk_FUN_0156a340 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156a340 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `—` | `0x46aa30` | `0x156a35b` | No | Yes | FUN_01569100 |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156a381` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156a381` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6387b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a340` | FUN_0156a340 | thunk_FUN_0156a340 | — | UNCONDITIONAL_JUMP | No | Yes |
