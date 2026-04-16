# Function: `FUN_01242b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242b80` |
| **Signature** | `undefined FUN_01242b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1242b80\n0x1242b9f"]
    BB1["Block 1\n0x1242ba3\n0x1242bb4"]
    BB2["Block 2\n0x1242bb6\n0x1242be7"]
    BB3["Block 3\n0x1242bfc\n0x1242c0a"]
    BB4["Block 4\n0x1242be9\n0x1242bfa"]
    BB5["Block 5\n0x1242c0d\n0x1242c13"]
    BB6["Block 6\n0x1242c15\n0x1242c5c"]
    BB7["Block 7\n0x1242c60\n0x1242c7a"]
    BB8["Block 8\n0x1242c7c\n0x1242d26"]
    BB9["Block 9\n0x1242ca8\n0x1242cab"]
    BB10["Block 10\n0x1242cb0\n0x1242cdc"]
    BB11["Block 11\n0x1242d0c\n0x1242d20"]
    BB12["Block 12\n0x1242cde\n0x1242d0a"]
    BB13["Block 13\n0x1242d23\n0x1242d26"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242b80 | 0x1242b9f | 0 | 1 |
| 1 | 0x1242ba3 | 0x1242bb4 | 2 | 2 |
| 2 | 0x1242bb6 | 0x1242be7 | 1 | 2 |
| 3 | 0x1242bfc | 0x1242c0a | 1 | 1 |
| 4 | 0x1242be9 | 0x1242bfa | 1 | 1 |
| 5 | 0x1242c0d | 0x1242c13 | 2 | 1 |
| 6 | 0x1242c15 | 0x1242c5c | 1 | 2 |
| 7 | 0x1242c60 | 0x1242c7a | 1 | 2 |
| 8 | 0x1242c7c | 0x1242d26 | 1 | 0 |
| 9 | 0x1242ca8 | 0x1242cab | 1 | 1 |
| 10 | 0x1242cb0 | 0x1242cdc | 2 | 2 |
| 11 | 0x1242d0c | 0x1242d20 | 1 | 1 |
| 12 | 0x1242cde | 0x1242d0a | 1 | 1 |
| 13 | 0x1242d23 | 0x1242d26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5` | local | 24 |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `puVar2` | local | 3 |
| `puVar6` | local | 4 |
| `uStack_10` | local | 23 |
| `uStack_21` | local | 3 |
| `uStack_29` | local | 3 |
| `uStack_31` | local | 2 |
| `uStack_3c` | local | 3 |
| `uStack_c` | local | 24 |
| `uVar4` | local | 8 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1243580, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1243940, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x12447c0, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| call_arg | callee: (ram, 0x1244c40, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0x1243580, 8) |
| call_arg | callee: (ram, 0x12447c0, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242b80["FUN_01242b80"]
    FUN_012419a0_caller["FUN_012419a0"]
    FUN_012419a0_caller --> FUN_01242b80
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01242b80 -->|"call"| FUN_01244c20_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01242b80 -->|"call"| FUN_012446f0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_01242b80 -->|"call"| FUN_01244700_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01242b80 -->|"call"| FUN_0113f1c0_callee
    FUN_01243580_callee["FUN_01243580"]
    FUN_01242b80 -->|"call"| FUN_01243580_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01242b80 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01242b80 -->|"call"| FUN_0113f660_callee
    FUN_01243940_callee["FUN_01243940"]
    FUN_01242b80 -->|"call"| FUN_01243940_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01242b80 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01242b80 -->|"call"| const_iterator__operator___callee
    FUN_012447c0_callee["FUN_012447c0"]
    FUN_01242b80 -->|"call"| FUN_012447c0_callee
    FUN_012438f0_callee["FUN_012438f0"]
    FUN_01242b80 -->|"call"| FUN_012438f0_callee
    FUN_01244c40_callee["FUN_01244c40"]
    FUN_01242b80 -->|"call"| FUN_01244c40_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01242b80 -->|"call"| FUN_0113f1c0_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01242b80 -->|"call"| FUN_00e3d3a0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_01242b80 -->|"call"| FUN_01244700_callee
    FUN_01243580_callee["FUN_01243580"]
    FUN_01242b80 -->|"call"| FUN_01243580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012419a0` | `—` | `0x12419a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1242b8c` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1242ba7` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0x1242bc0` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1242bcd` | No | No |  |
| `FUN_01243580` | `—` | `0x1243580` | `0x1242bd9` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1242bed` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1242c00` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0x1242c51` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1242c67` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x1242c70` | No | No |  |
| `FUN_012447c0` | `—` | `0x12447c0` | `0x1242c95` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0x1242c9e` | No | No |  |
| `FUN_01244c40` | `—` | `0x1244c40` | `0x1242cab` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1242cb4` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1242cc0` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0x1242cc6` | No | No |  |
| `FUN_01243580` | `—` | `0x1243580` | `0x1242cd2` | No | No |  |
| `FUN_012447c0` | `—` | `0x12447c0` | `0x1242cf9` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0x1242d02` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0x1242d1b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12419d8` | FUN_012419a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
