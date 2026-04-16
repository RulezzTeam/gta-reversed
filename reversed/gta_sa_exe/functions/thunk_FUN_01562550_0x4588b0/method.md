# Function: `thunk_FUN_01562550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4588b0` |
| **Signature** | `undefined thunk_FUN_01562550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562550` @ `0x1562550` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4588b0\n0x156256e"]
    BB1["Block 1\n0x1562574\n0x1562579"]
    BB2["Block 2\n0x1562580\n0x1562580"]
    BB3["Block 3\n0x156257b\n0x156257e"]
    BB4["Block 4\n0x1562583\n0x15625b3"]
    BB5["Block 5\n0x15625b5\n0x15625bd"]
    BB6["Block 6\n0x15625c4\n0x15625c4"]
    BB7["Block 7\n0x15625bf\n0x15625c2"]
    BB8["Block 8\n0x15625c7\n0x1562620"]
    BB9["Block 9\n0x1562625\n0x1562629"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4588b0 | 0x156256e | 0 | 2 |
| 1 | 0x1562574 | 0x1562579 | 1 | 2 |
| 2 | 0x1562580 | 0x1562580 | 1 | 1 |
| 3 | 0x156257b | 0x156257e | 1 | 1 |
| 4 | 0x1562583 | 0x15625b3 | 2 | 2 |
| 5 | 0x15625b5 | 0x15625bd | 1 | 2 |
| 6 | 0x15625c4 | 0x15625c4 | 1 | 1 |
| 7 | 0x15625bf | 0x15625c2 | 1 | 1 |
| 8 | 0x15625c7 | 0x1562620 | 2 | 1 |
| 9 | 0x1562625 | 0x1562629 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `bVar9` | local | 3 |
| `cVar5` | local | 1 |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 1 |
| `in_AC` | local | 3 |
| `in_AF` | local | 3 |
| `in_ECX` | local | 1 |
| `in_ID` | local | 3 |
| `in_IF` | local | 3 |
| `in_NT` | local | 3 |
| `in_TF` | local | 3 |
| `in_VIF` | local | 3 |
| `in_VIP` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_3c` | local | 12 |
| `puStack_40` | local | 9 |
| `puVar1` | local | 1 |
| `puVar6` | local | 4 |
| `uStack_28` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 5 |
| `uVar3` | local | 1 |
| `uVar4` | local | 4 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x417470, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x736a50, 8) |
| call_arg | callee: (ram, 0x4556c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562550["thunk_FUN_01562550"]
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    thunk_FUN_01562550 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00417470_callee["FUN_00417470"]
    thunk_FUN_01562550 -->|"call"| FUN_00417470_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01562550 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01562550 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562550 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562550 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562550 -->|"call"| None_callee
    FUN_00736a50_callee["FUN_00736a50"]
    thunk_FUN_01562550 -->|"call"| FUN_00736a50_callee
    FUN_004556c0_callee["FUN_004556c0"]
    thunk_FUN_01562550 -->|"call"| FUN_004556c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x1562564` | No | Yes | FUN_015611b0 |
| `FUN_00417470` | `—` | `0x417470` | `0x15625a9` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x15625dc` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15625e3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15625e3` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15625f6` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15625f6` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x1562616` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x1562620` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4590da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562550` | FUN_01562550 | thunk_FUN_01562550 | — | UNCONDITIONAL_JUMP | No | Yes |
