# Function: `FUN_00e3bc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bc00` |
| **Signature** | `undefined FUN_00e3bc00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xe3bc00\n0xe3bc76"]
    BB1["Block 1\n0xe3bc78\n0xe3bc88"]
    BB2["Block 2\n0xe3bc8d\n0xe3bca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bc00 | 0xe3bc76 | 0 | 2 |
| 1 | 0xe3bc78 | 0xe3bc88 | 1 | 1 |
| 2 | 0xe3bc8d | 0xe3bca4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 11 |
| `uStack_8` | local | 11 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xe3c560, 8) |
| call_arg | callee: (ram, 0xe3c5f0, 8) |
| call_arg | callee: (ram, 0xe3c830, 8) |
| call_arg | callee: (ram, 0xe3c9a0, 8) |
| call_arg | callee: (ram, 0xe3c930, 8) |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| call_arg | callee: (ram, 0xe3d3b0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bc00["FUN_00e3bc00"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3bc00
    FUN_011dd410_caller["FUN_011dd410"]
    FUN_011dd410_caller --> FUN_00e3bc00
    FUN_011dd4c9_caller["FUN_011dd4c9"]
    FUN_011dd4c9_caller --> FUN_00e3bc00
    FUN_01242860_caller["FUN_01242860"]
    FUN_01242860_caller --> FUN_00e3bc00
    FUN_012428a0_caller["FUN_012428a0"]
    FUN_012428a0_caller --> FUN_00e3bc00
    FUN_010245e0_caller["FUN_010245e0"]
    FUN_010245e0_caller --> FUN_00e3bc00
    FUN_00e3bcb0_caller["FUN_00e3bcb0"]
    FUN_00e3bcb0_caller --> FUN_00e3bc00
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c5f0_callee
    FUN_00e3c830_callee["FUN_00e3c830"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c830_callee
    FUN_00e3c9a0_callee["FUN_00e3c9a0"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c9a0_callee
    FUN_00e3c930_callee["FUN_00e3c930"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c930_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_00e3bc00 -->|"call"| FUN_00e3c9d0_callee
    FUN_00e3d3b0_callee["FUN_00e3d3b0"]
    FUN_00e3bc00 -->|"call"| FUN_00e3d3b0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3bc00 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_011dd410` | `—` | `0x11dd410` |
| `FUN_011dd4c9` | `—` | `0x11dd4c9` |
| `FUN_01242860` | `—` | `0x1242860` |
| `FUN_012428a0` | `—` | `0x12428a0` |
| `FUN_010245e0` | `—` | `0x10245e0` |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0xe3bc1f` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0xe3bc33` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0xe3bc3e` | No | No |  |
| `FUN_00e3c830` | `—` | `0xe3c830` | `0xe3bc50` | No | No |  |
| `FUN_00e3c9a0` | `—` | `0xe3c9a0` | `0xe3bc58` | No | No |  |
| `FUN_00e3c930` | `—` | `0xe3c930` | `0xe3bc60` | No | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0xe3bc6c` | No | No |  |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` | `0xe3bc7f` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3bc88` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bd15` | FUN_00e3bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102432b` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024618` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024631` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102464d` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024668` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024684` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10246a0` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10246bb` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10246d7` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10246f3` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102470e` | FUN_010245e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd4ff` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd59a` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd463` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd697` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd72d` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd7c8` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124287c` | FUN_01242860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12428ba` | FUN_012428a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
