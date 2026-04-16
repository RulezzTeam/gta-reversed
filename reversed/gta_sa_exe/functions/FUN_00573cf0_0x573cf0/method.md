# Function: `FUN_00573cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573cf0` |
| **Signature** | `undefined FUN_00573cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x573cf0\n0x573cfb"]
    BB1["Block 1\n0x573d01\n0x573d08"]
    BB2["Block 2\n0x573d0e\n0x573d13"]
    BB3["Block 3\n0x573d19\n0x573d1e"]
    BB4["Block 4\n0x573d24\n0x573d6e"]
    BB5["Block 5\n0x573d72\n0x573d8d"]
    BB6["Block 6\n0x573d90\n0x573d9d"]
    BB7["Block 7\n0x573d9f\n0x573db4"]
    BB8["Block 8\n0x573db6\n0x573dda"]
    BB9["Block 9\n0x573ddc\n0x573e00"]
    BB10["Block 10\n0x573e0b\n0x573e0d"]
    BB11["Block 11\n0x573e02\n0x573e09"]
    BB12["Block 12\n0x573e12\n0x573e1b"]
    BB13["Block 13\n0x573e21\n0x573e2f"]
    BB14["Block 14\n0x573e35\n0x573e3e"]
    BB15["Block 15\n0x573e4c\n0x573e56"]
    BB16["Block 16\n0x573e5a\n0x573e5e"]
    BB17["Block 17\n0x573e40\n0x573e49"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB5
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573cf0 | 0x573cfb | 0 | 2 |
| 1 | 0x573d01 | 0x573d08 | 1 | 2 |
| 2 | 0x573d0e | 0x573d13 | 1 | 2 |
| 3 | 0x573d19 | 0x573d1e | 1 | 2 |
| 4 | 0x573d24 | 0x573d6e | 1 | 1 |
| 5 | 0x573d72 | 0x573d8d | 2 | 1 |
| 6 | 0x573d90 | 0x573d9d | 2 | 2 |
| 7 | 0x573d9f | 0x573db4 | 1 | 2 |
| 8 | 0x573db6 | 0x573dda | 1 | 2 |
| 9 | 0x573ddc | 0x573e00 | 1 | 2 |
| 10 | 0x573e0b | 0x573e0d | 4 | 1 |
| 11 | 0x573e02 | 0x573e09 | 1 | 1 |
| 12 | 0x573e12 | 0x573e1b | 2 | 2 |
| 13 | 0x573e21 | 0x573e2f | 1 | 2 |
| 14 | 0x573e35 | 0x573e3e | 1 | 2 |
| 15 | 0x573e4c | 0x573e56 | 1 | 1 |
| 16 | 0x573e5a | 0x573e5e | 5 | 0 |
| 17 | 0x573e40 | 0x573e49 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584b50, 8) |
| call_arg | callee: (ram, 0x584bb0, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x40ea10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573cf0["FUN_00573cf0"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_00573cf0
    FUN_00584b50_callee["FUN_00584b50"]
    FUN_00573cf0 -->|"call"| FUN_00584b50_callee
    FUN_00584bb0_callee["FUN_00584bb0"]
    FUN_00573cf0 -->|"call"| FUN_00584bb0_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_00573cf0 -->|"call"| thunk_FUN_015670a0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00573cf0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584b50` | `—` | `0x584b50` | `0x573e04` | No | No |  |
| `FUN_00584bb0` | `—` | `0x584bb0` | `0x573e0d` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x573e40` | No | Yes | FUN_015670a0 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x573e4e` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b450` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
