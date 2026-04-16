# Function: `FUN_014c37f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c37f6` |
| **Signature** | `undefined FUN_014c37f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x14c37f6\n0x14c3802"]
    BB1["Block 1\n0x14c3803\n0x14c3807"]
    BB2["Block 2\n0x14c380d\n0x14c3817"]
    BB3["Block 3\n0x14c381c\n0x14c3822"]
    BB4["Block 4\n0x14c3824\n0x14c383c"]
    BB5["Block 5\n0x14c383e\n0x14c384c"]
    BB6["Block 6\n0x14c384e\n0x14c3850"]
    BB7["Block 7\n0x14c3852\n0x14c3852"]
    BB8["Block 8\n0x14c3855\n0x14c385b"]
    BB9["Block 9\n0x14c385d\n0x14c3868"]
    BB10["Block 10\n0x14c386a\n0x14c3873"]
    BB11["Block 11\n0x14c3875\n0x14c3879"]
    BB12["Block 12\n0x14c387b\n0x14c3880"]
    BB13["Block 13\n0x14c3881\n0x14c3884"]
    BB14["Block 14\n0x14c3886\n0x14c3890"]
    BB15["Block 15\n0x14c3892\n0x14c3898"]
    BB16["Block 16\n0x14c389a\n0x14c38a0"]
    BB17["Block 17\n0x14c38a1\n0x14c38a7"]
    BB18["Block 18\n0x14c38a9\n0x14c38ad"]
    BB19["Block 19\n0x14c38b3\n0x14c38b7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c37f6 | 0x14c3802 | 0 | 1 |
| 1 | 0x14c3803 | 0x14c3807 | 2 | 2 |
| 2 | 0x14c380d | 0x14c3817 | 1 | 1 |
| 3 | 0x14c381c | 0x14c3822 | 2 | 2 |
| 4 | 0x14c3824 | 0x14c383c | 1 | 2 |
| 5 | 0x14c383e | 0x14c384c | 1 | 2 |
| 6 | 0x14c384e | 0x14c3850 | 1 | 2 |
| 7 | 0x14c3852 | 0x14c3852 | 2 | 1 |
| 8 | 0x14c3855 | 0x14c385b | 2 | 2 |
| 9 | 0x14c385d | 0x14c3868 | 3 | 2 |
| 10 | 0x14c386a | 0x14c3873 | 2 | 2 |
| 11 | 0x14c3875 | 0x14c3879 | 1 | 2 |
| 12 | 0x14c387b | 0x14c3880 | 1 | 1 |
| 13 | 0x14c3881 | 0x14c3884 | 2 | 2 |
| 14 | 0x14c3886 | 0x14c3890 | 1 | 2 |
| 15 | 0x14c3892 | 0x14c3898 | 2 | 2 |
| 16 | 0x14c389a | 0x14c38a0 | 1 | 1 |
| 17 | 0x14c38a1 | 0x14c38a7 | 5 | 2 |
| 18 | 0x14c38a9 | 0x14c38ad | 1 | 2 |
| 19 | 0x14c38b3 | 0x14c38b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 5 |
| `iVar1` | local | 5 |
| `iVar3` | local | 6 |
| `iVar4` | local | 3 |
| `param_1` | param | 7 |
| `piVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1000600c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14c37a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c37f6["FUN_014c37f6"]
    FUN_014c390f_caller["FUN_014c390f"]
    FUN_014c390f_caller --> FUN_014c37f6
    None_callee[""]
    FUN_014c37f6 --->|"indirect"| None_callee
    FUN_014c37a0_callee["FUN_014c37a0"]
    FUN_014c37f6 -->|"call"| FUN_014c37a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c390f` | `—` | `0x14c390f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000600c, 4)` | `—` | `(ram, 0x1000600c, 4)` | `0x14c3834` | Yes | No |  |
| `FUN_014c37a0` | `—` | `0x14c37a0` | `0x14c389b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c394d` | FUN_014c390f | — | UNCONDITIONAL_CALL | Yes | Yes |
