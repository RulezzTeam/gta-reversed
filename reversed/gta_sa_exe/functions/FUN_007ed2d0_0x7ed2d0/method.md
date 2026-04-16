# Function: `FUN_007ed2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed2d0` |
| **Signature** | `undefined FUN_007ed2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed2d0\n0x7ed2f5"]
    BB1["Block 1\n0x7ed2fb\n0x7ed2ff"]
    BB2["Block 2\n0x7ed301\n0x7ed311"]
    BB3["Block 3\n0x7ed366\n0x7ed36d"]
    BB4["Block 4\n0x7ed313\n0x7ed32f"]
    BB5["Block 5\n0x7ed331\n0x7ed336"]
    BB6["Block 6\n0x7ed337\n0x7ed341"]
    BB7["Block 7\n0x7ed36e\n0x7ed374"]
    BB8["Block 8\n0x7ed3a1\n0x7ed3a7"]
    BB9["Block 9\n0x7ed3a9\n0x7ed3ad"]
    BB10["Block 10\n0x7ed3af\n0x7ed3b5"]
    BB11["Block 11\n0x7ed3b7\n0x7ed3b7"]
    BB12["Block 12\n0x7ed3b9\n0x7ed3c3"]
    BB13["Block 13\n0x7ed376\n0x7ed3a0"]
    BB14["Block 14\n0x7ed343\n0x7ed363"]
    BB15["Block 15\n0x7ed366\n0x7ed36d"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed2d0 | 0x7ed2f5 | 0 | 2 |
| 1 | 0x7ed2fb | 0x7ed2ff | 2 | 2 |
| 2 | 0x7ed301 | 0x7ed311 | 1 | 2 |
| 3 | 0x7ed366 | 0x7ed36d | 1 | 0 |
| 4 | 0x7ed313 | 0x7ed32f | 1 | 2 |
| 5 | 0x7ed331 | 0x7ed336 | 1 | 0 |
| 6 | 0x7ed337 | 0x7ed341 | 1 | 2 |
| 7 | 0x7ed36e | 0x7ed374 | 1 | 2 |
| 8 | 0x7ed3a1 | 0x7ed3a7 | 1 | 2 |
| 9 | 0x7ed3a9 | 0x7ed3ad | 1 | 1 |
| 10 | 0x7ed3af | 0x7ed3b5 | 2 | 2 |
| 11 | 0x7ed3b7 | 0x7ed3b7 | 1 | 1 |
| 12 | 0x7ed3b9 | 0x7ed3c3 | 2 | 0 |
| 13 | 0x7ed376 | 0x7ed3a0 | 1 | 0 |
| 14 | 0x7ed343 | 0x7ed363 | 1 | 1 |
| 15 | 0x7ed366 | 0x7ed36d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 5 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 9 |
| `param_2` | param | 9 |
| `param_3` | param | 9 |
| `param_4` | param | 9 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 11 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | uint * |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed2d0["FUN_007ed2d0"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_007ed2d0
    FUN_00808980_caller["FUN_00808980"]
    FUN_00808980_caller --> FUN_007ed2d0
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_007ed2d0
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_007ed2d0
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_007ed2d0
    FUN_00751f00_caller["FUN_00751f00"]
    FUN_00751f00_caller --> FUN_007ed2d0
    FUN_0072e080_caller["FUN_0072e080"]
    FUN_0072e080_caller --> FUN_007ed2d0
    FUN_00808c10_caller["FUN_00808c10"]
    FUN_00808c10_caller --> FUN_007ed2d0
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_007ed2d0
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007ed2d0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_007ed2d0
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_007ed2d0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_007ed2d0
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_007ed2d0
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ed2d0
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_007ed2d0
    FUN_005b3860_caller["FUN_005b3860"]
    FUN_005b3860_caller --> FUN_007ed2d0
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_007ed2d0 -->|"call"| FUN_007ed0f0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_007ed2d0 -->|"call"| FUN_007ecd00_callee
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_007ed2d0 -->|"call"| FUN_007ed0f0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed2d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed2d0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed2d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed2d0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_00808980` | `—` | `0x808980` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_00751f00` | `—` | `0x751f00` |
| `FUN_0072e080` | `—` | `0x72e080` |
| `FUN_00808c10` | `—` | `0x808c10` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_00808de0` | `—` | `0x808de0` |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_005b3860` | `—` | `0x5b3860` |
| `FUN_0072e220` | `—` | `0x72e220` |
| `FUN_005371f0` | `—` | `0x5371f0` |
| `FUN_00731930` | `—` | `0x731930` |
| `FUN_00731dd0` | `—` | `0x731dd0` |
| `FUN_00730e60` | `—` | `0x730e60` |
| `FUN_007cf240` | `—` | `0x7cf240` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_007c88b0` | `—` | `0x7c88b0` |
| `FUN_00808ef0` | `—` | `0x808ef0` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_00752060` | `—` | `0x752060` |
| `FUN_0074e600` | `—` | `0x74e600` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00763a80` | `—` | `0x763a80` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x7ed2eb` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x7ed307` | No | No |  |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x7ed325` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed350` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed35e` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed383` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed391` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537224` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537315` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53735d` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537387` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e6a0` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e23a` | FUN_0072e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e288` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e314` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73195c` | FUN_00731930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73108f` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730e75` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731dfc` | FUN_00731dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730fd5` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b438` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b4e7` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b661` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b6c1` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b778` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b915` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b97d` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b9ac` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba82` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bab1` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b078` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b1a5` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d1a5` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d495` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e618` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e7c1` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dd47` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de53` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f16` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf258` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf356` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8046fe` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80798c` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808997` | FUN_00808980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c20` | FUN_00808c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808df6` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3880` | FUN_005b3860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39e8` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a48` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a98` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd285` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e3bc` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e402` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e440` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4ba` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e090` | FUN_0072e080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e0fa` | FUN_0072e080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763a9e` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7641ef` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88c6` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81150c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81162a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8117c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752070` | FUN_00752060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808f00` | FUN_00808ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
