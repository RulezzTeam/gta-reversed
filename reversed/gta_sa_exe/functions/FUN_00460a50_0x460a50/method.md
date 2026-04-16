# Function: `FUN_00460a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460a50` |
| **Signature** | `undefined FUN_00460a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x460a50\n0x460a5e"]
    BB1["Block 1\n0x460a96\n0x460a9d"]
    BB2["Block 2\n0x460a9f\n0x460abc"]
    BB3["Block 3\n0x460ac3\n0x460ad4"]
    BB4["Block 4\n0x460ad6\n0x460b05"]
    BB5["Block 5\n0x460b36\n0x460b59"]
    BB6["Block 6\n0x460b60\n0x460b84"]
    BB7["Block 7\n0x460b86\n0x460bc7"]
    BB8["Block 8\n0x460bc9\n0x460bd4"]
    BB9["Block 9\n0x460bd6\n0x460be0"]
    BB10["Block 10\n0x460be4\n0x460bf1"]
    BB11["Block 11\n0x460bf3\n0x460bfb"]
    BB12["Block 12\n0x460bfd\n0x460c05"]
    BB13["Block 13\n0x460c0b\n0x460c0e"]
    BB14["Block 14\n0x460c10\n0x460c3c"]
    BB15["Block 15\n0x460c3e\n0x460c45"]
    BB16["Block 16\n0x460b07\n0x460b35"]
    BB17["Block 17\n0x460a60\n0x460a95"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460a50 | 0x460a5e | 0 | 2 |
| 1 | 0x460a96 | 0x460a9d | 1 | 2 |
| 2 | 0x460a9f | 0x460abc | 1 | 1 |
| 3 | 0x460ac3 | 0x460ad4 | 2 | 2 |
| 4 | 0x460ad6 | 0x460b05 | 1 | 2 |
| 5 | 0x460b36 | 0x460b59 | 2 | 2 |
| 6 | 0x460b60 | 0x460b84 | 2 | 2 |
| 7 | 0x460b86 | 0x460bc7 | 1 | 2 |
| 8 | 0x460bc9 | 0x460bd4 | 1 | 2 |
| 9 | 0x460bd6 | 0x460be0 | 1 | 1 |
| 10 | 0x460be4 | 0x460bf1 | 3 | 2 |
| 11 | 0x460bf3 | 0x460bfb | 1 | 1 |
| 12 | 0x460bfd | 0x460c05 | 3 | 2 |
| 13 | 0x460c0b | 0x460c0e | 1 | 2 |
| 14 | 0x460c10 | 0x460c3c | 1 | 1 |
| 15 | 0x460c3e | 0x460c45 | 3 | 0 |
| 16 | 0x460b07 | 0x460b35 | 1 | 0 |
| 17 | 0x460a60 | 0x460a95 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 3 |
| `fVar6` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `param_1` | param | 9 |
| `param_2` | param | 9 |
| `param_3` | param | 9 |
| `param_4` | param | 7 |
| `param_5` | param | 7 |
| `uVar3` | local | 6 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00460a50["FUN_00460a50"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00460a50
    FUN_00572300_callee["FUN_00572300"]
    FUN_00460a50 -->|"call"| FUN_00572300_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00460a50 -->|"call"| FUN_00558e40_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_00460a50 -->|"call"| FUN_00572300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572300` | `—` | `0x572300` | `0x460b3e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x460b73` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x460bca` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44331b` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4435c6` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43264` | — | FUN_00460a50 | — | READ | Yes | Yes |
