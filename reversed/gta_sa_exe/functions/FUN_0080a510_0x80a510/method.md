# Function: `FUN_0080a510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a510` |
| **Signature** | `undefined FUN_0080a510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x80a510\n0x80a53d"]
    BB1["Block 1\n0x80a62a\n0x80a636"]
    BB2["Block 2\n0x80a543\n0x80a54c"]
    BB3["Block 3\n0x80a54e\n0x80a553"]
    BB4["Block 4\n0x80a5a6\n0x80a5d5"]
    BB5["Block 5\n0x80a555\n0x80a55c"]
    BB6["Block 6\n0x80a5d6\n0x80a5e7"]
    BB7["Block 7\n0x80a5e9\n0x80a604"]
    BB8["Block 8\n0x80a606\n0x80a621"]
    BB9["Block 9\n0x80a637\n0x80a63d"]
    BB10["Block 10\n0x80a63f\n0x80a647"]
    BB11["Block 11\n0x80a649\n0x80a649"]
    BB12["Block 12\n0x80a64b\n0x80a663"]
    BB13["Block 13\n0x80a62a\n0x80a636"]
    BB14["Block 14\n0x80a665\n0x80a669"]
    BB15["Block 15\n0x80a66b\n0x80a673"]
    BB16["Block 16\n0x80a675\n0x80a67c"]
    BB17["Block 17\n0x80a67e\n0x80a682"]
    BB18["Block 18\n0x80a684\n0x80a692"]
    BB19["Block 19\n0x80a684\n0x80a692"]
    BB20["Block 20\n0x80a55e\n0x80a561"]
    BB21["Block 21\n0x80a693\n0x80a6aa"]
    BB22["Block 22\n0x80a6ac\n0x80a6c4"]
    BB23["Block 23\n0x80a6c6\n0x80a6e2"]
    BB24["Block 24\n0x80a622\n0x80a636"]
    BB25["Block 25\n0x80a6e7\n0x80a6e7"]
    BB26["Block 26\n0x80a6ef\n0x80a6f3"]
    BB27["Block 27\n0x80a6f5\n0x80a700"]
    BB28["Block 28\n0x80a702\n0x80a702"]
    BB29["Block 29\n0x80a704\n0x80a71c"]
    BB30["Block 30\n0x80a748\n0x80a74e"]
    BB31["Block 31\n0x80a754\n0x80a770"]
    BB32["Block 32\n0x80a62a\n0x80a636"]
    BB33["Block 33\n0x80a71e\n0x80a727"]
    BB34["Block 34\n0x80a729\n0x80a733"]
    BB35["Block 35\n0x80a735\n0x80a739"]
    BB36["Block 36\n0x80a73b\n0x80a747"]
    BB37["Block 37\n0x80a73b\n0x80a747"]
    BB38["Block 38\n0x80a567\n0x80a577"]
    BB39["Block 39\n0x80a62a\n0x80a636"]
    BB40["Block 40\n0x80a57d\n0x80a599"]
    BB41["Block 41\n0x80a59b\n0x80a5a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB39
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB27
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB2
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a510 | 0x80a53d | 0 | 2 |
| 1 | 0x80a62a | 0x80a636 | 1 | 0 |
| 2 | 0x80a543 | 0x80a54c | 2 | 2 |
| 3 | 0x80a54e | 0x80a553 | 1 | 2 |
| 4 | 0x80a5a6 | 0x80a5d5 | 2 | 0 |
| 5 | 0x80a555 | 0x80a55c | 1 | 2 |
| 6 | 0x80a5d6 | 0x80a5e7 | 1 | 2 |
| 7 | 0x80a5e9 | 0x80a604 | 1 | 2 |
| 8 | 0x80a606 | 0x80a621 | 1 | 1 |
| 9 | 0x80a637 | 0x80a63d | 2 | 2 |
| 10 | 0x80a63f | 0x80a647 | 2 | 2 |
| 11 | 0x80a649 | 0x80a649 | 1 | 1 |
| 12 | 0x80a64b | 0x80a663 | 2 | 2 |
| 13 | 0x80a62a | 0x80a636 | 1 | 0 |
| 14 | 0x80a665 | 0x80a669 | 1 | 2 |
| 15 | 0x80a66b | 0x80a673 | 1 | 1 |
| 16 | 0x80a675 | 0x80a67c | 2 | 2 |
| 17 | 0x80a67e | 0x80a682 | 2 | 2 |
| 18 | 0x80a684 | 0x80a692 | 1 | 0 |
| 19 | 0x80a684 | 0x80a692 | 1 | 0 |
| 20 | 0x80a55e | 0x80a561 | 1 | 2 |
| 21 | 0x80a693 | 0x80a6aa | 1 | 2 |
| 22 | 0x80a6ac | 0x80a6c4 | 1 | 2 |
| 23 | 0x80a6c6 | 0x80a6e2 | 1 | 1 |
| 24 | 0x80a622 | 0x80a636 | 2 | 0 |
| 25 | 0x80a6e7 | 0x80a6e7 | 1 | 1 |
| 26 | 0x80a6ef | 0x80a6f3 | 2 | 2 |
| 27 | 0x80a6f5 | 0x80a700 | 2 | 2 |
| 28 | 0x80a702 | 0x80a702 | 1 | 1 |
| 29 | 0x80a704 | 0x80a71c | 2 | 2 |
| 30 | 0x80a748 | 0x80a74e | 1 | 2 |
| 31 | 0x80a754 | 0x80a770 | 1 | 0 |
| 32 | 0x80a62a | 0x80a636 | 1 | 0 |
| 33 | 0x80a71e | 0x80a727 | 1 | 2 |
| 34 | 0x80a729 | 0x80a733 | 2 | 2 |
| 35 | 0x80a735 | 0x80a739 | 2 | 2 |
| 36 | 0x80a73b | 0x80a747 | 1 | 0 |
| 37 | 0x80a73b | 0x80a747 | 1 | 0 |
| 38 | 0x80a567 | 0x80a577 | 1 | 2 |
| 39 | 0x80a62a | 0x80a636 | 1 | 0 |
| 40 | 0x80a57d | 0x80a599 | 1 | 2 |
| 41 | 0x80a59b | 0x80a5a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_90` | local | 4 |
| `iStack_84` | local | 5 |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `puStack_98` | local | 20 |
| `puVar2` | local | 3 |
| `puVar4` | local | 6 |
| `uStack_94` | local | 2 |
| `uStack_9c` | local | 5 |
| `uVar3` | local | 8 |
| `uVar5` | local | 7 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed0f0, 8) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x7ed0f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a510["FUN_0080a510"]
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_0080a510
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_0080a510 -->|"call"| FUN_007ed0f0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_0080a510 -->|"call"| FUN_007ecd00_callee
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_0080a510 -->|"call"| FUN_007ed0f0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080a510 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080a510 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_0080a510 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080a510 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080a510 -->|"call"| FUN_00808820_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0080a510 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_0080a510 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080a510 -->|"call"| FUN_008088d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0080a510 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_0080a510 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008046e0` | `—` | `0x8046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x80a533` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x80a56d` | No | No |  |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x80a58f` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80a5b3` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80a5c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a5f5` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80a614` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80a622` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x80a659` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a6b7` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80a6d4` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x80a712` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a75b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8047d9` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804807` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
