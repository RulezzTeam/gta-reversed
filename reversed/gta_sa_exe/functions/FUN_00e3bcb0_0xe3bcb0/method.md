# Function: `FUN_00e3bcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bcb0` |
| **Signature** | `undefined FUN_00e3bcb0(void)` |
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
    BB0["Block 0\n0xe3bcb0\n0xe3bcfb"]
    BB1["Block 1\n0xe3bcfd\n0xe3bd09"]
    BB2["Block 2\n0xe3bd0e\n0xe3bd3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bcb0 | 0xe3bcfb | 0 | 2 |
| 1 | 0xe3bcfd | 0xe3bd09 | 1 | 1 |
| 2 | 0xe3bd0e | 0xe3bd3f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bcb0["FUN_00e3bcb0"]
    FUN_011dd410_caller["FUN_011dd410"]
    FUN_011dd410_caller --> FUN_00e3bcb0
    FUN_011dd4c9_caller["FUN_011dd4c9"]
    FUN_011dd4c9_caller --> FUN_00e3bcb0
    None_callee[""]
    FUN_00e3bcb0 --->|"indirect"| None_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_00e3bcb0 -->|"call"| FUN_00e3c9d0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_00e3bcb0 -->|"call"| FUN_012431c0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3bcb0 -->|"call"| FUN_00e3cc80_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_00e3bcb0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_00e3bcb0 -->|"call"| FUN_00e38e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011dd410` | `—` | `0x11dd410` |
| `FUN_011dd4c9` | `—` | `0x11dd4c9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3bcea` | Yes | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0xe3bcf1` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0xe3bd00` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3bd09` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0xe3bd15` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0xe3bd2a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11dd53d` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd5d8` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd4a1` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd6d2` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd76b` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd806` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
