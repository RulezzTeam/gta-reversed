# Function: `FUN_005f7ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7ad0` |
| **Signature** | `undefined FUN_005f7ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7ad0\n0x5f7af3"]
    BB1["Block 1\n0x5f7af5\n0x5f7afe"]
    BB2["Block 2\n0x5f7b00\n0x5f7b1f"]
    BB3["Block 3\n0x5f7b22\n0x5f7b27"]
    BB4["Block 4\n0x5f7b29\n0x5f7b36"]
    BB5["Block 5\n0x5f7ca8\n0x5f7cba"]
    BB6["Block 6\n0x5f7b3c\n0x5f7b3e"]
    BB7["Block 7\n0x5f7b44\n0x5f7b4d"]
    BB8["Block 8\n0x5f7b4f\n0x5f7b52"]
    BB9["Block 9\n0x5f7b57\n0x5f7b5b"]
    BB10["Block 10\n0x5f7b5d\n0x5f7b66"]
    BB11["Block 11\n0x5f7b68\n0x5f7b6f"]
    BB12["Block 12\n0x5f7b71\n0x5f7b7a"]
    BB13["Block 13\n0x5f7b7c\n0x5f7bc2"]
    BB14["Block 14\n0x5f7bc7\n0x5f7bcb"]
    BB15["Block 15\n0x5f7bcd\n0x5f7bda"]
    BB16["Block 16\n0x5f7be0\n0x5f7be4"]
    BB17["Block 17\n0x5f7bea\n0x5f7bf3"]
    BB18["Block 18\n0x5f7bf9\n0x5f7c70"]
    BB19["Block 19\n0x5f7c72\n0x5f7c77"]
    BB20["Block 20\n0x5f7c79\n0x5f7c7e"]
    BB21["Block 21\n0x5f7c80\n0x5f7c85"]
    BB22["Block 22\n0x5f7c87\n0x5f7c8c"]
    BB23["Block 23\n0x5f7c8e\n0x5f7c8e"]
    BB24["Block 24\n0x5f7c91\n0x5f7c98"]
    BB25["Block 25\n0x5f7c9b\n0x5f7ca2"]
    BB26["Block 26\n0x5f7ca8\n0x5f7cba"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7ad0 | 0x5f7af3 | 0 | 2 |
| 1 | 0x5f7af5 | 0x5f7afe | 1 | 2 |
| 2 | 0x5f7b00 | 0x5f7b1f | 1 | 1 |
| 3 | 0x5f7b22 | 0x5f7b27 | 3 | 2 |
| 4 | 0x5f7b29 | 0x5f7b36 | 1 | 2 |
| 5 | 0x5f7ca8 | 0x5f7cba | 1 | 0 |
| 6 | 0x5f7b3c | 0x5f7b3e | 2 | 2 |
| 7 | 0x5f7b44 | 0x5f7b4d | 1 | 2 |
| 8 | 0x5f7b4f | 0x5f7b52 | 1 | 1 |
| 9 | 0x5f7b57 | 0x5f7b5b | 2 | 2 |
| 10 | 0x5f7b5d | 0x5f7b66 | 1 | 2 |
| 11 | 0x5f7b68 | 0x5f7b6f | 1 | 2 |
| 12 | 0x5f7b71 | 0x5f7b7a | 1 | 2 |
| 13 | 0x5f7b7c | 0x5f7bc2 | 1 | 1 |
| 14 | 0x5f7bc7 | 0x5f7bcb | 5 | 2 |
| 15 | 0x5f7bcd | 0x5f7bda | 3 | 1 |
| 16 | 0x5f7be0 | 0x5f7be4 | 2 | 2 |
| 17 | 0x5f7bea | 0x5f7bf3 | 1 | 2 |
| 18 | 0x5f7bf9 | 0x5f7c70 | 1 | 2 |
| 19 | 0x5f7c72 | 0x5f7c77 | 1 | 2 |
| 20 | 0x5f7c79 | 0x5f7c7e | 1 | 2 |
| 21 | 0x5f7c80 | 0x5f7c85 | 3 | 2 |
| 22 | 0x5f7c87 | 0x5f7c8c | 1 | 2 |
| 23 | 0x5f7c8e | 0x5f7c8e | 1 | 1 |
| 24 | 0x5f7c91 | 0x5f7c98 | 3 | 1 |
| 25 | 0x5f7c9b | 0x5f7ca2 | 4 | 2 |
| 26 | 0x5f7ca8 | 0x5f7cba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar1` | local | 2 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 3 |
| `piVar2` | local | 1 |
| `piVar6` | local | 4 |
| `piVar7` | local | 7 |
| `puStack_8` | local | 20 |
| `pvStack_c` | local | 20 |
| `uStack_4` | local | 22 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5e13c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7ad0["FUN_005f7ad0"]
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_005f7ad0
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005f7ad0 -->|"call"| FUN_005e0170_callee
    None_callee[""]
    FUN_005f7ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7ad0 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005f7ad0 -->|"call"| FUN_005e0170_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_005f7ad0 -->|"call"| FUN_0064f110_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_005f7ad0 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_005f7ad0 -->|"call"| FUN_00647d10_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_005f7ad0 -->|"call"| FUN_00647950_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005f7ad0 -->|"call"| FUN_005e0170_callee
    None_callee[""]
    FUN_005f7ad0 --->|"indirect"| None_callee
    FUN_005e13c0_callee["FUN_005e13c0"]
    FUN_005f7ad0 -->|"call"| FUN_005e13c0_callee
    None_callee[""]
    FUN_005f7ad0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00464dcf` | `—` | `0x464dcf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5f7af7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7b1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7b30` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5f7b73` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x5f7b86` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x5f7b9a` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x5f7bb1` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x5f7bc2` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5f7bec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7c5b` | Yes | No |  |
| `FUN_005e13c0` | `—` | `0x5e13c0` | `0x5f7c60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7c98` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464efd` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
