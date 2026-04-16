# Function: `thunk_FUN_015659e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ae70` |
| **Signature** | `undefined thunk_FUN_015659e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015659e0` @ `0x15659e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x49ae70\n0x15659f7"]
    BB1["Block 1\n0x15659f7\n0x15659f7"]
    BB2["Block 2\n0x15659ff\n0x1565a03"]
    BB3["Block 3\n0x1565a05\n0x1565a07"]
    BB4["Block 4\n0x1565a09\n0x1565a1b"]
    BB5["Block 5\n0x1565a52\n0x1565a55"]
    BB6["Block 6\n0x1565a57\n0x1565a5b"]
    BB7["Block 7\n0x1565a5d\n0x1565a61"]
    BB8["Block 8\n0x1565a63\n0x1565a64"]
    BB9["Block 9\n0x1565a75\n0x1565a7b"]
    BB10["Block 10\n0x1565a1d\n0x1565a3b"]
    BB11["Block 11\n0x1565a3d\n0x1565a49"]
    BB12["Block 12\n0x1565a4b\n0x1565a51"]
    BB13["Block 13\n0x1565a66\n0x1565a73"]
    BB14["Block 14\n0x1565a75\n0x1565a7b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ae70 | 0x15659f7 | 0 | 1 |
| 1 | 0x15659f7 | 0x15659f7 | 2 | 2 |
| 2 | 0x15659ff | 0x1565a03 | 1 | 2 |
| 3 | 0x1565a05 | 0x1565a07 | 1 | 2 |
| 4 | 0x1565a09 | 0x1565a1b | 1 | 2 |
| 5 | 0x1565a52 | 0x1565a55 | 1 | 2 |
| 6 | 0x1565a57 | 0x1565a5b | 1 | 2 |
| 7 | 0x1565a5d | 0x1565a61 | 1 | 2 |
| 8 | 0x1565a63 | 0x1565a64 | 1 | 2 |
| 9 | 0x1565a75 | 0x1565a7b | 1 | 0 |
| 10 | 0x1565a1d | 0x1565a3b | 1 | 2 |
| 11 | 0x1565a3d | 0x1565a49 | 1 | 2 |
| 12 | 0x1565a4b | 0x1565a51 | 1 | 0 |
| 13 | 0x1565a66 | 0x1565a73 | 8 | 1 |
| 14 | 0x1565a75 | 0x1565a7b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x536f80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015659e0["thunk_FUN_015659e0"]
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> thunk_FUN_015659e0
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> thunk_FUN_015659e0
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> thunk_FUN_015659e0
    FUN_00536f80_callee["FUN_00536f80"]
    thunk_FUN_015659e0 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    thunk_FUN_015659e0 -->|"call"| _strncmp_callee
    FUN_0082244b_callee["FUN_0082244b"]
    thunk_FUN_015659e0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    thunk_FUN_015659e0 -->|"call"| FUN_0082244b_callee
    __stricmp_callee["__stricmp"]
    thunk_FUN_015659e0 -->|"call"| __stricmp_callee
    FUN_00536f80_callee["FUN_00536f80"]
    thunk_FUN_015659e0 -->|"call"| FUN_00536f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00536f80` | `—` | `0x536f80` | `0x15659eb` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x1565a11` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x1565a24` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x1565a30` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x1565a3f` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x1565a67` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b6c0` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bca5` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bcb3` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b94c` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b95a` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15659e0` | FUN_015659e0 | thunk_FUN_015659e0 | — | UNCONDITIONAL_JUMP | No | Yes |
