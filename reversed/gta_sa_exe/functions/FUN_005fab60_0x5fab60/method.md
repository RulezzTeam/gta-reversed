# Function: `FUN_005fab60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fab60` |
| **Signature** | `undefined FUN_005fab60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fab60\n0x5fabad"]
    BB1["Block 1\n0x5fabaf\n0x5fabb7"]
    BB2["Block 2\n0x5fabc6\n0x5fabcc"]
    BB3["Block 3\n0x5fabb9\n0x5fabc4"]
    BB4["Block 4\n0x5fabd1\n0x5fabef"]
    BB5["Block 5\n0x5fac00\n0x5fac18"]
    BB6["Block 6\n0x5fac1e\n0x5fac99"]
    BB7["Block 7\n0x5fac9e\n0x5facad"]
    BB8["Block 8\n0x5facb3\n0x5facc7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fab60 | 0x5fabad | 0 | 2 |
| 1 | 0x5fabaf | 0x5fabb7 | 1 | 2 |
| 2 | 0x5fabc6 | 0x5fabcc | 2 | 1 |
| 3 | 0x5fabb9 | 0x5fabc4 | 1 | 1 |
| 4 | 0x5fabd1 | 0x5fabef | 2 | 2 |
| 5 | 0x5fac00 | 0x5fac18 | 2 | 2 |
| 6 | 0x5fac1e | 0x5fac99 | 1 | 1 |
| 7 | 0x5fac9e | 0x5facad | 2 | 2 |
| 8 | 0x5facb3 | 0x5facc7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_c` | local | 18 |
| `iStack_c8` | local | 16 |
| `iStack_e0` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_10` | local | 16 |
| `pvStack_14` | local | 17 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x699db0, 8) |
| call_arg | callee: (ram, 0x69a340, 8) |
| call_arg | callee: (ram, 0x601cc0, 8) |
| call_arg | callee: (ram, 0x69a770, 8) |
| call_arg | callee: (ram, 0x69a620, 8) |
| call_arg | callee: (ram, 0x69b240, 8) |
| call_arg | callee: (ram, 0x699fa0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x667d50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fab60["FUN_005fab60"]
    FUN_00699db0_callee["FUN_00699db0"]
    FUN_005fab60 -->|"call"| FUN_00699db0_callee
    FUN_0069a340_callee["FUN_0069a340"]
    FUN_005fab60 -->|"call"| FUN_0069a340_callee
    FUN_00601cc0_callee["FUN_00601cc0"]
    FUN_005fab60 -->|"call"| FUN_00601cc0_callee
    FUN_0069a770_callee["FUN_0069a770"]
    FUN_005fab60 -->|"call"| FUN_0069a770_callee
    FUN_0069a620_callee["FUN_0069a620"]
    FUN_005fab60 -->|"call"| FUN_0069a620_callee
    FUN_0069b240_callee["FUN_0069b240"]
    FUN_005fab60 -->|"call"| FUN_0069b240_callee
    FUN_00699fa0_callee["FUN_00699fa0"]
    FUN_005fab60 -->|"call"| FUN_00699fa0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_005fab60 -->|"call"| FUN_00667cd0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fab60 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fab60 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fab60 -->|"call"| FUN_0061a3a0_callee
    FUN_00667d50_callee["FUN_00667d50"]
    FUN_005fab60 -->|"call"| FUN_00667d50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00699db0` | `—` | `0x699db0` | `0x5fab8e` | No | No |  |
| `FUN_0069a340` | `—` | `0x69a340` | `0x5fab98` | No | No |  |
| `FUN_00601cc0` | `—` | `0x601cc0` | `0x5faba6` | No | No |  |
| `FUN_0069a770` | `—` | `0x69a770` | `0x5fabbf` | No | No |  |
| `FUN_0069a620` | `—` | `0x69a620` | `0x5fabcc` | No | No |  |
| `FUN_0069b240` | `—` | `0x69b240` | `0x5fabd9` | No | No |  |
| `FUN_00699fa0` | `—` | `0x699fa0` | `0x5fac0e` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x5fac35` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fac49` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fac6d` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fac82` | No | No |  |
| `FUN_00667d50` | `—` | `0x667d50` | `0x5fac99` | No | No |  |
