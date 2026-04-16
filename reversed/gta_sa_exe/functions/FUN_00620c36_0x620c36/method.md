# Function: `FUN_00620c36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620c36` |
| **Signature** | `undefined FUN_00620c36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x620c36\n0x620c52"]
    BB1["Block 1\n0x620c58\n0x620c58"]
    BB2["Block 2\n0x620d3a\n0x620d3f"]
    BB3["Block 3\n0x620d41\n0x620d48"]
    BB4["Block 4\n0x620d95\n0x620daf"]
    BB5["Block 5\n0x620db1\n0x620ddb"]
    BB6["Block 6\n0x620d4a\n0x620d64"]
    BB7["Block 7\n0x620d66\n0x620d92"]
    BB8["Block 8\n0x620c5e\n0x620c63"]
    BB9["Block 9\n0x620cf8\n0x620d12"]
    BB10["Block 10\n0x620d18\n0x620d37"]
    BB11["Block 11\n0x620c69\n0x620c6c"]
    BB12["Block 12\n0x620c72\n0x620c78"]
    BB13["Block 13\n0x620cb9\n0x620ccf"]
    BB14["Block 14\n0x620cd5\n0x620cf5"]
    BB15["Block 15\n0x620c7a\n0x620c90"]
    BB16["Block 16\n0x620dde\n0x620df0"]
    BB17["Block 17\n0x620c96\n0x620cb6"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620c36 | 0x620c52 | 0 | 2 |
| 1 | 0x620c58 | 0x620c58 | 1 | 2 |
| 2 | 0x620d3a | 0x620d3f | 1 | 2 |
| 3 | 0x620d41 | 0x620d48 | 1 | 2 |
| 4 | 0x620d95 | 0x620daf | 2 | 2 |
| 5 | 0x620db1 | 0x620ddb | 1 | 0 |
| 6 | 0x620d4a | 0x620d64 | 1 | 2 |
| 7 | 0x620d66 | 0x620d92 | 1 | 0 |
| 8 | 0x620c5e | 0x620c63 | 1 | 2 |
| 9 | 0x620cf8 | 0x620d12 | 1 | 2 |
| 10 | 0x620d18 | 0x620d37 | 1 | 0 |
| 11 | 0x620c69 | 0x620c6c | 1 | 2 |
| 12 | 0x620c72 | 0x620c78 | 1 | 2 |
| 13 | 0x620cb9 | 0x620ccf | 1 | 2 |
| 14 | 0x620cd5 | 0x620cf5 | 1 | 0 |
| 15 | 0x620c7a | 0x620c90 | 1 | 2 |
| 16 | 0x620dde | 0x620df0 | 7 | 0 |
| 17 | 0x620c96 | 0x620cb6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 13 |
| `puVar2` | local | 5 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 18 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x620780, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x620780, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00620c36["FUN_00620c36"]
    FUN_004020ff_caller["FUN_004020ff"]
    FUN_004020ff_caller --> FUN_00620c36
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00620c36 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_00620c36 -->|"call"| FUN_006786c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00620c36 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_00620c36 -->|"call"| FUN_006786c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00620c36 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00620c36 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00620c36 -->|"call"| FUN_0061a5a0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00620c36 -->|"call"| FUN_00821b40_callee
    FUN_00620780_callee["FUN_00620780"]
    FUN_00620c36 -->|"call"| FUN_00620780_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00620c36 -->|"call"| FUN_0061a5a0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00620c36 -->|"call"| FUN_00821b40_callee
    FUN_00620780_callee["FUN_00620780"]
    FUN_00620c36 -->|"call"| FUN_00620780_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004020ff` | `—` | `0x4020ff` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x620c7a` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x620ca1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x620cb9` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x620ce0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x620cfa` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x620d1a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x620d4c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x620d69` | No | No |  |
| `FUN_00620780` | `—` | `0x620780` | `0x620d7d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x620d97` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x620db4` | No | No |  |
| `FUN_00620780` | `—` | `0x620780` | `0x620dc6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402105` | FUN_004020ff | — | UNCONDITIONAL_CALL | Yes | Yes |
