# Function: `FUN_00cc3d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3d80` |
| **Signature** | `undefined FUN_00cc3d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3d80\n0xcc3d88"]
    BB1["Block 1\n0xcc3d8e\n0xcc3da1"]
    BB2["Block 2\n0xcc3da7\n0xcc3dab"]
    BB3["Block 3\n0xcc3dad\n0xcc3db5"]
    BB4["Block 4\n0xcc3db7\n0xcc3dd4"]
    BB5["Block 5\n0xcc3dda\n0xcc3dda"]
    BB6["Block 6\n0xcc3dd6\n0xcc3dd8"]
    BB7["Block 7\n0xcc3da3\n0xcc3da5"]
    BB8["Block 8\n0xcc3d8a\n0xcc3d8c"]
    BB9["Block 9\n0xcc3ddf\n0xcc3de2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3d80 | 0xcc3d88 | 0 | 2 |
| 1 | 0xcc3d8e | 0xcc3da1 | 1 | 2 |
| 2 | 0xcc3da7 | 0xcc3dab | 1 | 2 |
| 3 | 0xcc3dad | 0xcc3db5 | 1 | 1 |
| 4 | 0xcc3db7 | 0xcc3dd4 | 2 | 2 |
| 5 | 0xcc3dda | 0xcc3dda | 1 | 1 |
| 6 | 0xcc3dd6 | 0xcc3dd8 | 1 | 1 |
| 7 | 0xcc3da3 | 0xcc3da5 | 1 | 1 |
| 8 | 0xcc3d8a | 0xcc3d8c | 1 | 1 |
| 9 | 0xcc3ddf | 0xcc3de2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1139b00, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1139b00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3d80["FUN_00cc3d80"]
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> FUN_00cc3d80
    thunk_FUN_01139b18_callee["thunk_FUN_01139b18"]
    FUN_00cc3d80 -->|"call"| thunk_FUN_01139b18_callee
    thunk_FUN_01139b18_callee["thunk_FUN_01139b18"]
    FUN_00cc3d80 -->|"call"| thunk_FUN_01139b18_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01139b18` | `—` | `0x1139b00` | `0xcc3d9a` | No | Yes | FUN_01139b18 |
| `thunk_FUN_01139b18` | `—` | `0x1139b00` | `0xcc3dcd` | No | Yes | FUN_01139b18 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc401e` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
