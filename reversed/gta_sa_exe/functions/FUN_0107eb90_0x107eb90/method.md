# Function: `FUN_0107eb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107eb90` |
| **Signature** | `undefined FUN_0107eb90(void)` |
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
    BB0["Block 0\n0x107eb90\n0x107eb9a"]
    BB1["Block 1\n0x107ebbd\n0x107ebbd"]
    BB2["Block 2\n0x107eb9c\n0x107ebbb"]
    BB3["Block 3\n0x107ebbf\n0x107ebc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107eb90 | 0x107eb9a | 0 | 2 |
| 1 | 0x107ebbd | 0x107ebbd | 1 | 1 |
| 2 | 0x107eb9c | 0x107ebbb | 1 | 1 |
| 3 | 0x107ebbf | 0x107ebc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x107ed20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107eb90["FUN_0107eb90"]
    FUN_0107eae0_caller["FUN_0107eae0"]
    FUN_0107eae0_caller --> FUN_0107eb90
    FUN_0107e700_caller["FUN_0107e700"]
    FUN_0107e700_caller --> FUN_0107eb90
    FUN_0107ed20_callee["FUN_0107ed20"]
    FUN_0107eb90 -->|"call"| FUN_0107ed20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107eae0` | `—` | `0x107eae0` |
| `FUN_0107e700` | `—` | `0x107e700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107ed20` | `—` | `0x107ed20` | `0x107ebb6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107e70f` | FUN_0107e700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107eaf8` | FUN_0107eae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
