# Function: `thunk_FUN_0156e620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ad40` |
| **Signature** | `undefined thunk_FUN_0156e620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e620` @ `0x156e620` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45ad40\n0x156e642"]
    BB1["Block 1\n0x156e644\n0x156e663"]
    BB2["Block 2\n0x156e665\n0x156e665"]
    BB3["Block 3\n0x156e66a\n0x156e6bd"]
    BB4["Block 4\n0x156e6c3\n0x156e6c3"]
    BB5["Block 5\n0x156e6bf\n0x156e6c1"]
    BB6["Block 6\n0x156e6c5\n0x156e6d8"]
    BB7["Block 7\n0x156e6da\n0x156e6ee"]
    BB8["Block 8\n0x156e6f1\n0x156e70c"]
    BB9["Block 9\n0x156e70e\n0x156e70f"]
    BB10["Block 10\n0x156e714\n0x156e73c"]
    BB11["Block 11\n0x156e742\n0x156e752"]
    BB12["Block 12\n0x156e73e\n0x156e740"]
    BB13["Block 13\n0x156e755\n0x156e76c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ad40 | 0x156e642 | 0 | 2 |
| 1 | 0x156e644 | 0x156e663 | 1 | 2 |
| 2 | 0x156e665 | 0x156e665 | 1 | 1 |
| 3 | 0x156e66a | 0x156e6bd | 3 | 2 |
| 4 | 0x156e6c3 | 0x156e6c3 | 1 | 1 |
| 5 | 0x156e6bf | 0x156e6c1 | 1 | 1 |
| 6 | 0x156e6c5 | 0x156e6d8 | 2 | 2 |
| 7 | 0x156e6da | 0x156e6ee | 1 | 1 |
| 8 | 0x156e6f1 | 0x156e70c | 2 | 2 |
| 9 | 0x156e70e | 0x156e70f | 1 | 1 |
| 10 | 0x156e714 | 0x156e73c | 2 | 2 |
| 11 | 0x156e742 | 0x156e752 | 1 | 1 |
| 12 | 0x156e73e | 0x156e740 | 1 | 1 |
| 13 | 0x156e755 | 0x156e76c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 4 |
| `iVar3` | local | 3 |
| `in_AC` | local | 7 |
| `in_AF` | local | 7 |
| `in_ID` | local | 7 |
| `in_IF` | local | 7 |
| `in_NT` | local | 7 |
| `in_TF` | local | 7 |
| `in_VIF` | local | 7 |
| `in_VIP` | local | 7 |
| `param_1` | param | 1 |
| `piStack_10` | local | 13 |
| `uStack_14` | local | 15 |
| `uStack_18` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x50c7c0, 8) |
| call_arg | callee: (ram, 0x50c1b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e620["thunk_FUN_0156e620"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_0156e620 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_0156e620 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_0156e620 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_0156e620 -->|"call"| FUN_00571b70_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156e620 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156e620 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156e620 -->|"call"| None_callee
    FUN_0050c7c0_callee["FUN_0050c7c0"]
    thunk_FUN_0156e620 -->|"call"| FUN_0050c7c0_callee
    FUN_0050c1b0_callee["FUN_0050c1b0"]
    thunk_FUN_0156e620 -->|"call"| FUN_0050c1b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156e6ce` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156e6dd` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x156e70f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x156e72c` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156e74f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156e752` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156e752` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x156e758` | No | No |  |
| `FUN_0050c1b0` | `—` | `0x50c1b0` | `0x156e764` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d560` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e620` | FUN_0156e620 | thunk_FUN_0156e620 | — | UNCONDITIONAL_JUMP | No | Yes |
