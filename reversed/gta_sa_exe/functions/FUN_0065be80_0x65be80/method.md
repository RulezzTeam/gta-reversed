# Function: `FUN_0065be80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65be80` |
| **Signature** | `undefined FUN_0065be80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x65be80\n0x65bea5"]
    BB1["Block 1\n0x65c043\n0x65c049"]
    BB2["Block 2\n0x65c068\n0x65c082"]
    BB3["Block 3\n0x65c084\n0x65c0b6"]
    BB4["Block 4\n0x65beab\n0x65beab"]
    BB5["Block 5\n0x65bff6\n0x65c010"]
    BB6["Block 6\n0x65c012\n0x65c040"]
    BB7["Block 7\n0x65beb1\n0x65beb7"]
    BB8["Block 8\n0x65bfa7\n0x65bfcb"]
    BB9["Block 9\n0x65bfd1\n0x65bff3"]
    BB10["Block 10\n0x65bebd\n0x65bec0"]
    BB11["Block 11\n0x65bec6\n0x65beca"]
    BB12["Block 12\n0x65bed0\n0x65bee8"]
    BB13["Block 13\n0x65bef5\n0x65bef5"]
    BB14["Block 14\n0x65beea\n0x65bef3"]
    BB15["Block 15\n0x65bef7\n0x65bf16"]
    BB16["Block 16\n0x65bf2f\n0x65bf2f"]
    BB17["Block 17\n0x65bf18\n0x65bf2d"]
    BB18["Block 18\n0x65bf31\n0x65bf55"]
    BB19["Block 19\n0x65bf84\n0x65bfa4"]
    BB20["Block 20\n0x65bf57\n0x65bf81"]
    BB21["Block 21\n0x65c055\n0x65c065"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65be80 | 0x65bea5 | 0 | 2 |
| 1 | 0x65c043 | 0x65c049 | 1 | 2 |
| 2 | 0x65c068 | 0x65c082 | 1 | 2 |
| 3 | 0x65c084 | 0x65c0b6 | 1 | 0 |
| 4 | 0x65beab | 0x65beab | 1 | 2 |
| 5 | 0x65bff6 | 0x65c010 | 1 | 2 |
| 6 | 0x65c012 | 0x65c040 | 1 | 0 |
| 7 | 0x65beb1 | 0x65beb7 | 1 | 2 |
| 8 | 0x65bfa7 | 0x65bfcb | 1 | 2 |
| 9 | 0x65bfd1 | 0x65bff3 | 1 | 0 |
| 10 | 0x65bebd | 0x65bec0 | 1 | 2 |
| 11 | 0x65bec6 | 0x65beca | 1 | 2 |
| 12 | 0x65bed0 | 0x65bee8 | 1 | 2 |
| 13 | 0x65bef5 | 0x65bef5 | 1 | 1 |
| 14 | 0x65beea | 0x65bef3 | 1 | 1 |
| 15 | 0x65bef7 | 0x65bf16 | 2 | 2 |
| 16 | 0x65bf2f | 0x65bf2f | 1 | 1 |
| 17 | 0x65bf18 | 0x65bf2d | 1 | 1 |
| 18 | 0x65bf31 | 0x65bf55 | 2 | 2 |
| 19 | 0x65bf84 | 0x65bfa4 | 1 | 0 |
| 20 | 0x65bf57 | 0x65bf81 | 1 | 0 |
| 21 | 0x65c055 | 0x65c065 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 20 |
| `puVar2` | local | 6 |
| `pvStack_c` | local | 20 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 26 |
| `uVar3` | local | 4 |
| `unaff_ESI` | local | 1 |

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
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65be00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000160, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065be80["FUN_0065be80"]
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_0065be80
    FUN_0065c140_caller["FUN_0065c140"]
    FUN_0065c140_caller --> FUN_0065be80
    FUN_0065c0c0_caller["FUN_0065c0c0"]
    FUN_0065c0c0_caller --> FUN_0065be80
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0065be80 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_0065be80 -->|"call"| FUN_0061a8b0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0065be80 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_0065be80 -->|"call"| FUN_00630f20_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0065be80 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0065be80 -->|"call"| FUN_00632d10_callee
    FUN_0065be00_callee["FUN_0065be00"]
    FUN_0065be80 -->|"call"| FUN_0065be00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0065be80 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065be80 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065be80 -->|"call"| FUN_0061a5a0_callee
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_0065be80 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_0065c140` | `—` | `0x65c140` |
| `FUN_0065c0c0` | `—` | `0x65c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65bed2` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x65beec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65bf00` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x65bf28` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x65bf38` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65bf3f` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x65bf5e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x65bf6a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x65bf8d` | No | No |  |
| `FUN_0065be00` | `—` | `0x65be00` | `0x65bfae` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65bfb5` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x65bfde` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65bff8` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65c014` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65c06a` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x65c099` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c0f8` | FUN_0065c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c10e` | FUN_0065c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c124` | FUN_0065c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2e3` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c384` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c187` | FUN_0065c140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1c9` | FUN_0065c140 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065be80 | — | READ | Yes | Yes |
