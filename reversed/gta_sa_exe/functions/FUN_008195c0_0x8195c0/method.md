# Function: `FUN_008195c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8195c0` |
| **Signature** | `undefined FUN_008195c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x8195c0\n0x8195f5"]
    BB1["Block 1\n0x8195f7\n0x8195fa"]
    BB2["Block 2\n0x819600\n0x819607"]
    BB3["Block 3\n0x819614\n0x819628"]
    BB4["Block 4\n0x819637\n0x81964c"]
    BB5["Block 5\n0x81964e\n0x819663"]
    BB6["Block 6\n0x819665\n0x819679"]
    BB7["Block 7\n0x8196a4\n0x8196a4"]
    BB8["Block 8\n0x81967b\n0x81969a"]
    BB9["Block 9\n0x81969c\n0x8196a2"]
    BB10["Block 10\n0x81962a\n0x819635"]
    BB11["Block 11\n0x8196a9\n0x8196b0"]
    BB12["Block 12\n0x8196b2\n0x8196b9"]
    BB13["Block 13\n0x8196c3\n0x8196dc"]
    BB14["Block 14\n0x819609\n0x81960f"]
    BB15["Block 15\n0x8196e1\n0x8196e3"]
    BB16["Block 16\n0x8196e5\n0x8196ed"]
    BB17["Block 17\n0x8196f3\n0x8196fe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8195c0 | 0x8195f5 | 0 | 2 |
| 1 | 0x8195f7 | 0x8195fa | 1 | 1 |
| 2 | 0x819600 | 0x819607 | 2 | 2 |
| 3 | 0x819614 | 0x819628 | 1 | 2 |
| 4 | 0x819637 | 0x81964c | 1 | 2 |
| 5 | 0x81964e | 0x819663 | 1 | 2 |
| 6 | 0x819665 | 0x819679 | 1 | 2 |
| 7 | 0x8196a4 | 0x8196a4 | 3 | 1 |
| 8 | 0x81967b | 0x81969a | 1 | 2 |
| 9 | 0x81969c | 0x8196a2 | 1 | 1 |
| 10 | 0x81962a | 0x819635 | 1 | 1 |
| 11 | 0x8196a9 | 0x8196b0 | 3 | 2 |
| 12 | 0x8196b2 | 0x8196b9 | 1 | 1 |
| 13 | 0x8196c3 | 0x8196dc | 2 | 1 |
| 14 | 0x819609 | 0x81960f | 1 | 1 |
| 15 | 0x8196e1 | 0x8196e3 | 3 | 2 |
| 16 | 0x8196e5 | 0x8196ed | 1 | 1 |
| 17 | 0x8196f3 | 0x8196fe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar3` | local | 1 |
| `DVar1` | local | 1 |
| `hHandle` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 4 |
| `puVar5` | local | 7 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85818c, 8) |
| call_arg | callee: (ram, 0x858258, 8) |
| call_arg | callee: (ram, 0x858188, 8) |
| call_arg | callee: (ram, 0x858088, 8) |
| call_arg | callee: (ram, 0x81dae0, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x8194b0, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0x858184, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008195c0["FUN_008195c0"]
    FUN_004e7c70_caller["FUN_004e7c70"]
    FUN_004e7c70_caller --> FUN_008195c0
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    FUN_0081dae0_callee["FUN_0081dae0"]
    FUN_008195c0 -->|"call"| FUN_0081dae0_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    thunk_FUN_00818650_callee["thunk_FUN_00818650"]
    FUN_008195c0 -->|"call"| thunk_FUN_00818650_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
    None_callee[""]
    FUN_008195c0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7c70` | `—` | `0x4e7c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85818c` | `—` | `0x85818c` | `0x8195ca` | No | No |  |
| `0x858258` | `—` | `0x858258` | `0x8195db` | No | No |  |
| `0x858188` | `—` | `0x858188` | `0x8195eb` | No | No |  |
| `0x858088` | `—` | `0x858088` | `0x8195fa` | No | No |  |
| `FUN_0081dae0` | `—` | `0x81dae0` | `0x819619` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x81962a` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x819643` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x81965a` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x819670` | No | No |  |
| `thunk_FUN_00818650` | `—` | `0x8194b0` | `0x81968d` | No | Yes | FUN_00818650 |
| `0x858110` | `—` | `0x858110` | `0x8196b3` | No | No |  |
| `0x858184` | `—` | `0x858184` | `0x8196e6` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x8196ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7c7b` | FUN_004e7c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
