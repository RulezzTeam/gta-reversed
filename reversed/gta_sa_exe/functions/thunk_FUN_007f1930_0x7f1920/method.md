# Function: `thunk_FUN_007f1930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1920` |
| **Signature** | `undefined thunk_FUN_007f1930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007f1930` @ `0x7f1930` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1920\n0x7f1a79"]
    BB1["Block 1\n0x7f1a7f\n0x7f1a90"]
    BB2["Block 2\n0x7f1b8d\n0x7f1b9b"]
    BB3["Block 3\n0x7f1a96\n0x7f1aa3"]
    BB4["Block 4\n0x7f1aa9\n0x7f1ad6"]
    BB5["Block 5\n0x7f1ad8\n0x7f1ade"]
    BB6["Block 6\n0x7f1ae2\n0x7f1b0f"]
    BB7["Block 7\n0x7f1b11\n0x7f1b17"]
    BB8["Block 8\n0x7f1b1b\n0x7f1b44"]
    BB9["Block 9\n0x7f1b46\n0x7f1b46"]
    BB10["Block 10\n0x7f1b48\n0x7f1b55"]
    BB11["Block 11\n0x7f1b72\n0x7f1b7d"]
    BB12["Block 12\n0x7f1b7f\n0x7f1b8b"]
    BB13["Block 13\n0x7f1b57\n0x7f1b62"]
    BB14["Block 14\n0x7f1b9f\n0x7f1ba7"]
    BB15["Block 15\n0x7f1b64\n0x7f1b70"]
    BB16["Block 16\n0x7f1bab\n0x7f1cf7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1920 | 0x7f1a79 | 0 | 2 |
| 1 | 0x7f1a7f | 0x7f1a90 | 1 | 2 |
| 2 | 0x7f1b8d | 0x7f1b9b | 1 | 1 |
| 3 | 0x7f1a96 | 0x7f1aa3 | 1 | 2 |
| 4 | 0x7f1aa9 | 0x7f1ad6 | 1 | 2 |
| 5 | 0x7f1ad8 | 0x7f1ade | 1 | 1 |
| 6 | 0x7f1ae2 | 0x7f1b0f | 2 | 2 |
| 7 | 0x7f1b11 | 0x7f1b17 | 1 | 1 |
| 8 | 0x7f1b1b | 0x7f1b44 | 2 | 2 |
| 9 | 0x7f1b46 | 0x7f1b46 | 1 | 1 |
| 10 | 0x7f1b48 | 0x7f1b55 | 2 | 2 |
| 11 | 0x7f1b72 | 0x7f1b7d | 1 | 2 |
| 12 | 0x7f1b7f | 0x7f1b8b | 1 | 1 |
| 13 | 0x7f1b57 | 0x7f1b62 | 1 | 2 |
| 14 | 0x7f1b9f | 0x7f1ba7 | 2 | 1 |
| 15 | 0x7f1b64 | 0x7f1b70 | 3 | 1 |
| 16 | 0x7f1bab | 0x7f1cf7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 10 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 16 |
| `fStack_24` | local | 20 |
| `fStack_28` | local | 19 |
| `fStack_2c` | local | 19 |
| `fStack_30` | local | 19 |
| `fStack_34` | local | 19 |
| `fStack_38` | local | 15 |
| `fStack_3c` | local | 11 |
| `fStack_4` | local | 6 |
| `fStack_8` | local | 6 |
| `fVar1` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar7` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 5 |
| `pfVar5` | local | 5 |
| `pfVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edb90, 8) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007f1930["thunk_FUN_007f1930"]
    FUN_00764b50_caller["FUN_00764b50"]
    FUN_00764b50_caller --> thunk_FUN_007f1930
    FUN_00764d30_caller["FUN_00764d30"]
    FUN_00764d30_caller --> thunk_FUN_007f1930
    FUN_00764c60_caller["FUN_00764c60"]
    FUN_00764c60_caller --> thunk_FUN_007f1930
    FUN_007f1170_caller["FUN_007f1170"]
    FUN_007f1170_caller --> thunk_FUN_007f1930
    FUN_00764a70_caller["FUN_00764a70"]
    FUN_00764a70_caller --> thunk_FUN_007f1930
    FUN_007edb90_callee["FUN_007edb90"]
    thunk_FUN_007f1930 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    thunk_FUN_007f1930 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    thunk_FUN_007f1930 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    thunk_FUN_007f1930 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    thunk_FUN_007f1930 -->|"call"| FUN_007edb90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00764b50` | `—` | `0x764b50` |
| `FUN_00764d30` | `—` | `0x764d30` |
| `FUN_00764c60` | `—` | `0x764c60` |
| `FUN_007f1170` | `—` | `0x7f1170` |
| `FUN_00764a70` | `—` | `0x764a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f19b2` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f19fa` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f1a42` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f1bf8` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f1c63` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f117a` | FUN_007f1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764acb` | FUN_00764a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764ba6` | FUN_00764b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764cae` | FUN_00764c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764df3` | FUN_00764d30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f1930` | FUN_007f1930 | thunk_FUN_007f1930 | — | UNCONDITIONAL_JUMP | No | Yes |
