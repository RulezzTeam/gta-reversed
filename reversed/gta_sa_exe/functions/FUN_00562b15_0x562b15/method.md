# Function: `FUN_00562b15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562b15` |
| **Signature** | `undefined FUN_00562b15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x562b15\n0x562b15"]
    BB1["Block 1\n0x562b17\n0x562b1f"]
    BB2["Block 2\n0x562b21\n0x562b21"]
    BB3["Block 3\n0x562b24\n0x562b33"]
    BB4["Block 4\n0x562b3a\n0x562b3a"]
    BB5["Block 5\n0x562b35\n0x562b38"]
    BB6["Block 6\n0x562b3d\n0x562b76"]
    BB7["Block 7\n0x562b78\n0x562b78"]
    BB8["Block 8\n0x562b80\n0x562b84"]
    BB9["Block 9\n0x562b86\n0x562b8b"]
    BB10["Block 10\n0x562b8d\n0x562b97"]
    BB11["Block 11\n0x562c03\n0x562c08"]
    BB12["Block 12\n0x562b99\n0x562ba1"]
    BB13["Block 13\n0x562ba3\n0x562ba3"]
    BB14["Block 14\n0x562ba6\n0x562bb5"]
    BB15["Block 15\n0x562bbc\n0x562bbc"]
    BB16["Block 16\n0x562bb7\n0x562bba"]
    BB17["Block 17\n0x562bbf\n0x562bee"]
    BB18["Block 18\n0x562bf0\n0x562bf7"]
    BB19["Block 19\n0x562bfb\n0x562bff"]
    BB20["Block 20\n0x562c03\n0x562c08"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562b15 | 0x562b15 | 0 | 2 |
| 1 | 0x562b17 | 0x562b1f | 1 | 2 |
| 2 | 0x562b21 | 0x562b21 | 1 | 1 |
| 3 | 0x562b24 | 0x562b33 | 2 | 2 |
| 4 | 0x562b3a | 0x562b3a | 1 | 1 |
| 5 | 0x562b35 | 0x562b38 | 1 | 1 |
| 6 | 0x562b3d | 0x562b76 | 2 | 2 |
| 7 | 0x562b78 | 0x562b78 | 1 | 1 |
| 8 | 0x562b80 | 0x562b84 | 3 | 1 |
| 9 | 0x562b86 | 0x562b8b | 2 | 2 |
| 10 | 0x562b8d | 0x562b97 | 1 | 2 |
| 11 | 0x562c03 | 0x562c08 | 1 | 0 |
| 12 | 0x562b99 | 0x562ba1 | 1 | 2 |
| 13 | 0x562ba3 | 0x562ba3 | 1 | 1 |
| 14 | 0x562ba6 | 0x562bb5 | 2 | 2 |
| 15 | 0x562bbc | 0x562bbc | 1 | 1 |
| 16 | 0x562bb7 | 0x562bba | 1 | 1 |
| 17 | 0x562bbf | 0x562bee | 2 | 2 |
| 18 | 0x562bf0 | 0x562bf7 | 1 | 1 |
| 19 | 0x562bfb | 0x562bff | 3 | 2 |
| 20 | 0x562c03 | 0x562c08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 8 |
| `in_stack_0000001c` | local | 1 |
| `pfVar5` | local | 6 |
| `pfVar6` | local | 6 |
| `unaff_EBP` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00562b15["FUN_00562b15"]
    FUN_00407f05_caller["FUN_00407f05"]
    FUN_00407f05_caller --> FUN_00562b15
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00562b15 -->|"call"| FUN_0056e210_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00562b15 -->|"call"| FUN_005e0170_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00562b15 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407f05` | `—` | `0x407f05` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x562b26` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x562b8d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x562ba8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407f0d` | FUN_00407f05 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x562b80` | FUN_00562b15 | FUN_00562b15 | — | CONDITIONAL_JUMP | No | Yes |
