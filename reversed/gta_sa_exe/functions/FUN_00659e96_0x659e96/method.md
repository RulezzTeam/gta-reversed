# Function: `FUN_00659e96`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659e96` |
| **Signature** | `undefined FUN_00659e96(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x659e96\n0x659eb4"]
    BB1["Block 1\n0x659eba\n0x659eba"]
    BB2["Block 2\n0x659f46\n0x659f6e"]
    BB3["Block 3\n0x659f70\n0x659f99"]
    BB4["Block 4\n0x659ec0\n0x659ec3"]
    BB5["Block 5\n0x659f0f\n0x659f27"]
    BB6["Block 6\n0x659f29\n0x659f43"]
    BB7["Block 7\n0x659ec5\n0x659ec8"]
    BB8["Block 8\n0x659ece\n0x659ee8"]
    BB9["Block 9\n0x659eee\n0x659f0c"]
    BB10["Block 10\n0x659fa6\n0x659fb5"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659e96 | 0x659eb4 | 0 | 2 |
| 1 | 0x659eba | 0x659eba | 1 | 2 |
| 2 | 0x659f46 | 0x659f6e | 1 | 2 |
| 3 | 0x659f70 | 0x659f99 | 1 | 0 |
| 4 | 0x659ec0 | 0x659ec3 | 1 | 2 |
| 5 | 0x659f0f | 0x659f27 | 1 | 2 |
| 6 | 0x659f29 | 0x659f43 | 1 | 0 |
| 7 | 0x659ec5 | 0x659ec8 | 1 | 2 |
| 8 | 0x659ece | 0x659ee8 | 1 | 2 |
| 9 | 0x659eee | 0x659f0c | 1 | 0 |
| 10 | 0x659fa6 | 0x659fb5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `puVar1` | local | 3 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x658860, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x658af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00659e96["FUN_00659e96"]
    FUN_00403912_caller["FUN_00403912"]
    FUN_00403912_caller --> FUN_00659e96
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659e96 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00659e96 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659e96 -->|"call"| FUN_0061a5a0_callee
    FUN_00658860_callee["FUN_00658860"]
    FUN_00659e96 -->|"call"| FUN_00658860_callee
    FUN_00658af0_callee["FUN_00658af0"]
    FUN_00659e96 -->|"call"| FUN_00658af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659e96 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00659e96 -->|"call"| FUN_00667e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403912` | `—` | `0x403912` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659ed0` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x659ef0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659f11` | No | No |  |
| `FUN_00658860` | `—` | `0x658860` | `0x659f2f` | No | No |  |
| `FUN_00658af0` | `—` | `0x658af0` | `0x659f4d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659f58` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x659f85` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403918` | FUN_00403912 | — | UNCONDITIONAL_CALL | Yes | Yes |
