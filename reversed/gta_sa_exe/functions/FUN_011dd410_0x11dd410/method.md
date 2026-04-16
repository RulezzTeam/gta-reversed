# Function: `FUN_011dd410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11dd410` |
| **Signature** | `undefined FUN_011dd410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11dd410\n0x11dd410"]
    BB1["Block 1\n0x11dd416\n0x11dd4d4"]
    BB2["Block 2\n0x11dd4d6\n0x11dd570"]
    BB3["Block 3\n0x11dd572\n0x11dd64b"]
    BB4["Block 4\n0x11dd64d\n0x11dd705"]
    BB5["Block 5\n0x11dd707\n0x11dd79e"]
    BB6["Block 6\n0x11dd7a0\n0x11dd879"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11dd410 | 0x11dd410 | 0 | 2 |
| 1 | 0x11dd416 | 0x11dd4d4 | 2 | 2 |
| 2 | 0x11dd4d6 | 0x11dd570 | 2 | 2 |
| 3 | 0x11dd572 | 0x11dd64b | 1 | 0 |
| 4 | 0x11dd64d | 0x11dd705 | 2 | 2 |
| 5 | 0x11dd707 | 0x11dd79e | 2 | 2 |
| 6 | 0x11dd7a0 | 0x11dd879 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `in_CF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 25 |
| `param_2` | param | 25 |
| `puStack_34` | local | 28 |
| `puStack_4` | local | 24 |
| `uStack_38` | local | 28 |
| `uVar1` | local | 6 |
| `unaff_EBP` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011dd410["FUN_011dd410"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_011dd410
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_011dd410
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd410 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd410 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd410 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd410 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd410 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd410 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011dd410 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd410 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd410 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd410 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd410 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd410 -->|"call"| FUN_00e3bc00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd463` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd4a1` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd4b8` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd4ff` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd53d` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd554` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd59a` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd5d8` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd5ef` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11dd633` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd697` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd6d2` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd6e9` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd72d` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd76b` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd782` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd7c8` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd806` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd81d` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11dd861` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242184` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242418` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11dd64d` | FUN_011dd410 | FUN_011dd410 | — | CONDITIONAL_JUMP | No | Yes |
