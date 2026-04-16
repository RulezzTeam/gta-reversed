# Function: `thunk_FUN_0156c000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493900` |
| **Signature** | `undefined thunk_FUN_0156c000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c000` @ `0x156c000` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x493900\n0x156c014"]
    BB1["Block 1\n0x156c016\n0x156c01f"]
    BB2["Block 2\n0x156c026\n0x156c026"]
    BB3["Block 3\n0x156c021\n0x156c024"]
    BB4["Block 4\n0x156c029\n0x156c04c"]
    BB5["Block 5\n0x156c054\n0x156c059"]
    BB6["Block 6\n0x156c04e\n0x156c053"]
    BB0 -->|"branch false"| BB5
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
| 0 | 0x493900 | 0x156c014 | 0 | 2 |
| 1 | 0x156c016 | 0x156c01f | 1 | 2 |
| 2 | 0x156c026 | 0x156c026 | 1 | 1 |
| 3 | 0x156c021 | 0x156c024 | 1 | 1 |
| 4 | 0x156c029 | 0x156c04c | 2 | 2 |
| 5 | 0x156c054 | 0x156c059 | 2 | 0 |
| 6 | 0x156c04e | 0x156c053 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| call_arg | callee: (ram, 0x493280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c000["thunk_FUN_0156c000"]
    FUN_004839a0_callee["FUN_004839a0"]
    thunk_FUN_0156c000 -->|"call"| FUN_004839a0_callee
    FUN_00493280_callee["FUN_00493280"]
    thunk_FUN_0156c000 -->|"call"| FUN_00493280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x156c00a` | No | No |  |
| `FUN_00493280` | `—` | `0x493280` | `0x156c042` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49767e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49799f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c000` | FUN_0156c000 | thunk_FUN_0156c000 | — | UNCONDITIONAL_JUMP | No | Yes |
