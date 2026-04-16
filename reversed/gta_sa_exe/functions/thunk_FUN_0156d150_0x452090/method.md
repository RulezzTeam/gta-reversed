# Function: `thunk_FUN_0156d150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452090` |
| **Signature** | `undefined thunk_FUN_0156d150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d150` @ `0x156d150` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x452090\n0x156d15a"]
    BB1["Block 1\n0x156d160\n0x156d169"]
    BB2["Block 2\n0x156d16b\n0x156d1aa"]
    BB3["Block 3\n0x156d1c3\n0x156d1e2"]
    BB4["Block 4\n0x156d1e6\n0x156d1ea"]
    BB5["Block 5\n0x156d1ec\n0x156d1fc"]
    BB6["Block 6\n0x156d210\n0x156d220"]
    BB7["Block 7\n0x156d1fe\n0x156d205"]
    BB8["Block 8\n0x156d207\n0x156d20d"]
    BB9["Block 9\n0x156d1ac\n0x156d1c0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452090 | 0x156d15a | 0 | 1 |
| 1 | 0x156d160 | 0x156d169 | 2 | 2 |
| 2 | 0x156d16b | 0x156d1aa | 1 | 2 |
| 3 | 0x156d1c3 | 0x156d1e2 | 1 | 1 |
| 4 | 0x156d1e6 | 0x156d1ea | 2 | 2 |
| 5 | 0x156d1ec | 0x156d1fc | 1 | 2 |
| 6 | 0x156d210 | 0x156d220 | 1 | 0 |
| 7 | 0x156d1fe | 0x156d205 | 2 | 2 |
| 8 | 0x156d207 | 0x156d20d | 1 | 0 |
| 9 | 0x156d1ac | 0x156d1c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `ppsVar2` | local | 3 |
| `psStack_10` | local | 4 |
| `psStack_24` | local | 9 |
| `psVar5` | local | 3 |
| `sVar4` | local | 1 |
| `uStack_20` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | short * |
| parameter | param_4 | short * |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ad, 4) |
| call_arg | callee: (ram, 0x44fa30, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000b7, 4) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x44d230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000c7, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d150["thunk_FUN_0156d150"]
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> thunk_FUN_0156d150
    FUN_0044fa30_callee["FUN_0044fa30"]
    thunk_FUN_0156d150 -->|"call"| FUN_0044fa30_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156d150 -->|"call"| FUN_00cb73e0_callee
    thunk_FUN_01569710_callee["thunk_FUN_01569710"]
    thunk_FUN_0156d150 -->|"call"| thunk_FUN_01569710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00424210` | `—` | `0x424210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044fa30` | `—` | `0x44fa30` | `0x156d19d` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156d1db` | No | No |  |
| `thunk_FUN_01569710` | `—` | `0x44d230` | `0x156d1f5` | No | Yes | FUN_01569710 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4242ff` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424322` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d150` | FUN_0156d150 | thunk_FUN_0156d150 | — | UNCONDITIONAL_JUMP | No | Yes |
