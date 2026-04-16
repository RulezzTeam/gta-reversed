# Function: `FUN_00616cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616cd0` |
| **Signature** | `undefined FUN_00616cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x616cd0\n0x616e11"]
    BB1["Block 1\n0x616e11\n0x616e11"]
    BB2["Block 2\n0x616e13\n0x616e20"]
    BB3["Block 3\n0x616e22\n0x616e27"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616cd0 | 0x616e11 | 0 | 1 |
| 1 | 0x616e11 | 0x616e11 | 2 | 2 |
| 2 | 0x616e13 | 0x616e20 | 1 | 1 |
| 3 | 0x616e22 | 0x616e27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 6 |
| `fStack_28` | local | 4 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 6 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_40` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_34` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x616cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616cd0["FUN_00616cd0"]
    FUN_00616cd0_caller["FUN_00616cd0"]
    FUN_00616cd0_caller --> FUN_00616cd0
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_00616cd0
    FUN_006184b0_caller["FUN_006184b0"]
    FUN_006184b0_caller --> FUN_00616cd0
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00616cd0 -->|"call"| FUN_007f18b0_callee
    FUN_00616cd0_callee["FUN_00616cd0"]
    FUN_00616cd0 -->|"call"| FUN_00616cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616cd0` | `—` | `0x616cd0` |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_006184b0` | `—` | `0x6184b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x616e04` | No | No |  |
| `FUN_00616cd0` | `—` | `0x616cd0` | `0x616e16` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6184ec` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616e16` | FUN_00616cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617beb` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
