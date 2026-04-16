# Function: `thunk_FUN_0156b920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49af10` |
| **Signature** | `undefined thunk_FUN_0156b920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b920` @ `0x156b920` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x49af10\n0x156b933"]
    BB1["Block 1\n0x156b933\n0x156b933"]
    BB2["Block 2\n0x156b935\n0x156b939"]
    BB3["Block 3\n0x156b93b\n0x156b93d"]
    BB4["Block 4\n0x156b93f\n0x156b951"]
    BB5["Block 5\n0x156b978\n0x156b9a7"]
    BB6["Block 6\n0x156b953\n0x156b956"]
    BB7["Block 7\n0x156b958\n0x156b95c"]
    BB8["Block 8\n0x156b95e\n0x156b962"]
    BB9["Block 9\n0x156b973\n0x156b977"]
    BB10["Block 10\n0x156b964\n0x156b971"]
    BB11["Block 11\n0x156b973\n0x156b977"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49af10 | 0x156b933 | 0 | 1 |
| 1 | 0x156b933 | 0x156b933 | 2 | 2 |
| 2 | 0x156b935 | 0x156b939 | 1 | 2 |
| 3 | 0x156b93b | 0x156b93d | 1 | 2 |
| 4 | 0x156b93f | 0x156b951 | 1 | 2 |
| 5 | 0x156b978 | 0x156b9a7 | 1 | 0 |
| 6 | 0x156b953 | 0x156b956 | 1 | 2 |
| 7 | 0x156b958 | 0x156b95c | 1 | 2 |
| 8 | 0x156b95e | 0x156b962 | 1 | 2 |
| 9 | 0x156b973 | 0x156b977 | 1 | 0 |
| 10 | 0x156b964 | 0x156b971 | 5 | 1 |
| 11 | 0x156b973 | 0x156b977 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 3 |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b920["thunk_FUN_0156b920"]
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> thunk_FUN_0156b920
    FUN_00536f80_callee["FUN_00536f80"]
    thunk_FUN_0156b920 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    thunk_FUN_0156b920 -->|"call"| _strncmp_callee
    FUN_00536f80_callee["FUN_00536f80"]
    thunk_FUN_0156b920 -->|"call"| FUN_00536f80_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156b920 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156b920 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156b920 -->|"call"| None_callee
    FUN_0082244b_callee["FUN_0082244b"]
    thunk_FUN_0156b920 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    thunk_FUN_0156b920 -->|"call"| FUN_0082244b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00536f80` | `—` | `0x536f80` | `0x156b927` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x156b947` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x156b965` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156b989` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156b98d` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156b98d` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x156b991` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x156b99d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b6d0` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b8a7` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b920` | FUN_0156b920 | thunk_FUN_0156b920 | — | UNCONDITIONAL_JUMP | No | Yes |
