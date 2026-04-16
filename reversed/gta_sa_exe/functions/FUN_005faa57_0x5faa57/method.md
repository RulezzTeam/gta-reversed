# Function: `FUN_005faa57`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5faa57` |
| **Signature** | `undefined FUN_005faa57(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5faa57\n0x5faa8d"]
    BB1["Block 1\n0x5faa90\n0x5faa94"]
    BB2["Block 2\n0x5faa9a\n0x5faaa3"]
    BB3["Block 3\n0x5faaa5\n0x5faaae"]
    BB4["Block 4\n0x5faab0\n0x5faabb"]
    BB5["Block 5\n0x5faac0\n0x5faace"]
    BB6["Block 6\n0x5faad0\n0x5fab19"]
    BB7["Block 7\n0x5fab1b\n0x5fab2f"]
    BB8["Block 8\n0x5fab35\n0x5fab38"]
    BB9["Block 9\n0x5fab3a\n0x5fab40"]
    BB10["Block 10\n0x5fab42\n0x5fab55"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5faa57 | 0x5faa8d | 0 | 1 |
| 1 | 0x5faa90 | 0x5faa94 | 2 | 2 |
| 2 | 0x5faa9a | 0x5faaa3 | 1 | 2 |
| 3 | 0x5faaa5 | 0x5faaae | 1 | 2 |
| 4 | 0x5faab0 | 0x5faabb | 1 | 1 |
| 5 | 0x5faac0 | 0x5faace | 2 | 2 |
| 6 | 0x5faad0 | 0x5fab19 | 1 | 1 |
| 7 | 0x5fab1b | 0x5fab2f | 4 | 2 |
| 8 | 0x5fab35 | 0x5fab38 | 1 | 2 |
| 9 | 0x5fab3a | 0x5fab40 | 1 | 1 |
| 10 | 0x5fab42 | 0x5fab55 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 3 |
| `puVar4` | local | 1 |
| `pvStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4b56c0, 8) |
| call_arg | callee: (ram, 0x4c4220, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005faa57["FUN_005faa57"]
    FUN_00401ae9_caller["FUN_00401ae9"]
    FUN_00401ae9_caller --> FUN_005faa57
    None_callee[""]
    FUN_005faa57 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005faa57 -->|"call"| FUN_005e0170_callee
    None_callee[""]
    FUN_005faa57 --->|"indirect"| None_callee
    FUN_004b56c0_callee["FUN_004b56c0"]
    FUN_005faa57 -->|"call"| FUN_004b56c0_callee
    FUN_004c4220_callee["FUN_004c4220"]
    FUN_005faa57 -->|"call"| FUN_004c4220_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005faa57 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005faa57 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005faa57 -->|"call"| FUN_0061a3a0_callee
    None_callee[""]
    FUN_005faa57 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005faa57 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ae9` | `—` | `0x401ae9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5faa78` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5faa9c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5faaa9` | Yes | No |  |
| `FUN_004b56c0` | `—` | `0x4b56c0` | `0x5faabb` | No | No |  |
| `FUN_004c4220` | `—` | `0x4c4220` | `0x5faac2` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5faad4` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5faaf5` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fab0e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fab19` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fab40` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401afb` | FUN_00401ae9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005faa57 | — | READ | Yes | Yes |
