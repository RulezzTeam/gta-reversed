# Function: `thunk_FUN_0156aa30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4428b0` |
| **Signature** | `undefined thunk_FUN_0156aa30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156aa30` @ `0x156aa30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4428b0\n0x156aa45"]
    BB1["Block 1\n0x156aa46\n0x156aa55"]
    BB2["Block 2\n0x156aa5b\n0x156aa5b"]
    BB3["Block 3\n0x156aa5d\n0x156aa5d"]
    BB4["Block 4\n0x156aa5f\n0x156aa65"]
    BB5["Block 5\n0x156aa6b\n0x156aa6d"]
    BB6["Block 6\n0x156aa6f\n0x156aa82"]
    BB7["Block 7\n0x156aa84\n0x156aab6"]
    BB8["Block 8\n0x156aabb\n0x156aac4"]
    BB9["Block 9\n0x156aac6\n0x156ab36"]
    BB10["Block 10\n0x156ab39\n0x156ab3b"]
    BB11["Block 11\n0x156aa5b\n0x156aa5b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4428b0 | 0x156aa45 | 0 | 1 |
| 1 | 0x156aa46 | 0x156aa55 | 2 | 1 |
| 2 | 0x156aa5b | 0x156aa5b | 2 | 2 |
| 3 | 0x156aa5d | 0x156aa5d | 1 | 2 |
| 4 | 0x156aa5f | 0x156aa65 | 1 | 2 |
| 5 | 0x156aa6b | 0x156aa6d | 1 | 1 |
| 6 | 0x156aa6f | 0x156aa82 | 2 | 2 |
| 7 | 0x156aa84 | 0x156aab6 | 1 | 1 |
| 8 | 0x156aabb | 0x156aac4 | 2 | 2 |
| 9 | 0x156aac6 | 0x156ab36 | 1 | 1 |
| 10 | 0x156ab39 | 0x156ab3b | 2 | 0 |
| 11 | 0x156aa5b | 0x156aa5b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 20 |
| `iStack_c` | local | 18 |
| `iVar2` | local | 9 |
| `iVar4` | local | 1 |
| `in_AC` | local | 9 |
| `in_AF` | local | 9 |
| `in_ID` | local | 9 |
| `in_IF` | local | 9 |
| `in_NT` | local | 9 |
| `in_TF` | local | 9 |
| `in_VIF` | local | 9 |
| `in_VIP` | local | 9 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |
| `puVar5` | local | 6 |
| `puVar6` | local | 1 |
| `puVar7` | local | 3 |
| `uStack_10` | local | 17 |
| `uVar1` | local | 1 |
| `uVar8` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609800, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156aa30["thunk_FUN_0156aa30"]
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> thunk_FUN_0156aa30
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_005e6080_callee["FUN_005e6080"]
    thunk_FUN_0156aa30 -->|"call"| FUN_005e6080_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156aa30 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156aa30 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156aa30 -->|"call"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_00609800_callee["FUN_00609800"]
    thunk_FUN_0156aa30 -->|"call"| FUN_00609800_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156aa30 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156aa32` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156aa71` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156aa88` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156aa9a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156aaac` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x156aab6` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156aae7` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156ab04` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156ab04` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156ab07` | No | No |  |
| `FUN_00609800` | `—` | `0x609800` | `0x156ab11` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156ab18` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156ab25` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d3e0` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156aa30` | FUN_0156aa30 | thunk_FUN_0156aa30 | — | UNCONDITIONAL_JUMP | No | Yes |
