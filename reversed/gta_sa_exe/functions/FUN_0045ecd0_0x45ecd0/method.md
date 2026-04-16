# Function: `FUN_0045ecd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ecd0` |
| **Signature** | `undefined FUN_0045ecd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x45ecd0\n0x45ece2"]
    BB1["Block 1\n0x45ece4\n0x45ece4"]
    BB2["Block 2\n0x45ece6\n0x45eced"]
    BB3["Block 3\n0x45ecef\n0x45ecf3"]
    BB4["Block 4\n0x45ecf5\n0x45ecff"]
    BB5["Block 5\n0x45ed23\n0x45ed29"]
    BB6["Block 6\n0x45ed01\n0x45ed09"]
    BB7["Block 7\n0x45ed0b\n0x45ed0b"]
    BB8["Block 8\n0x45ed10\n0x45ed21"]
    BB9["Block 9\n0x45ed31\n0x45ed3d"]
    BB10["Block 10\n0x45ed3f\n0x45ed4b"]
    BB11["Block 11\n0x45ed4d\n0x45ed4f"]
    BB12["Block 12\n0x45ed51\n0x45ed58"]
    BB13["Block 13\n0x45ed5a\n0x45ed5e"]
    BB14["Block 14\n0x45ed60\n0x45ed67"]
    BB15["Block 15\n0x45ed7b\n0x45ed80"]
    BB16["Block 16\n0x45ed69\n0x45ed79"]
    BB17["Block 17\n0x45ed88\n0x45ed94"]
    BB18["Block 18\n0x45ed98\n0x45eda9"]
    BB19["Block 19\n0x45edaa\n0x45edaa"]
    BB20["Block 20\n0x45edaa\n0x45edaa"]
    BB21["Block 21\n0x45edac\n0x45edac"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ecd0 | 0x45ece2 | 0 | 2 |
| 1 | 0x45ece4 | 0x45ece4 | 1 | 1 |
| 2 | 0x45ece6 | 0x45eced | 2 | 2 |
| 3 | 0x45ecef | 0x45ecf3 | 1 | 2 |
| 4 | 0x45ecf5 | 0x45ecff | 1 | 2 |
| 5 | 0x45ed23 | 0x45ed29 | 1 | 1 |
| 6 | 0x45ed01 | 0x45ed09 | 1 | 2 |
| 7 | 0x45ed0b | 0x45ed0b | 1 | 1 |
| 8 | 0x45ed10 | 0x45ed21 | 2 | 1 |
| 9 | 0x45ed31 | 0x45ed3d | 4 | 2 |
| 10 | 0x45ed3f | 0x45ed4b | 2 | 2 |
| 11 | 0x45ed4d | 0x45ed4f | 1 | 1 |
| 12 | 0x45ed51 | 0x45ed58 | 2 | 2 |
| 13 | 0x45ed5a | 0x45ed5e | 1 | 2 |
| 14 | 0x45ed60 | 0x45ed67 | 1 | 2 |
| 15 | 0x45ed7b | 0x45ed80 | 1 | 1 |
| 16 | 0x45ed69 | 0x45ed79 | 1 | 1 |
| 17 | 0x45ed88 | 0x45ed94 | 4 | 2 |
| 18 | 0x45ed98 | 0x45eda9 | 2 | 1 |
| 19 | 0x45edaa | 0x45edaa | 2 | 2 |
| 20 | 0x45edaa | 0x45edaa | 1 | 1 |
| 21 | 0x45edac | 0x45edac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `iVar5` | local | 9 |
| `piVar1` | local | 14 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f890, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045ecd0["FUN_0045ecd0"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0045ecd0
    FUN_0056f890_callee["FUN_0056f890"]
    FUN_0045ecd0 -->|"call"| FUN_0056f890_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0045ecd0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0045ecd0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0045ecd0 -->|"call"| FUN_00563220_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0045ecd0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0045ecd0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0045ecd0 -->|"call"| FUN_00563220_callee
    _free_callee["_free"]
    FUN_0045ecd0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056f890` | `—` | `0x56f890` | `0x45ed0b` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45ed11` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45ed1f` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45ed24` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45ed69` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45ed77` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45ed7b` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x45edac` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f060` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | — | FUN_0045ecd0 | — | READ | Yes | Yes |
