# Function: `FUN_004ce0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce0b0` |
| **Signature** | `undefined FUN_004ce0b0(void)` |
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
    BB0["Block 0\n0x4ce0b0\n0x4ce0d4"]
    BB1["Block 1\n0x4ce0d6\n0x4ce0f7"]
    BB2["Block 2\n0x4ce113\n0x4ce124"]
    BB3["Block 3\n0x4ce0f9\n0x4ce110"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce0b0 | 0x4ce0d4 | 0 | 2 |
| 1 | 0x4ce0d6 | 0x4ce0f7 | 1 | 2 |
| 2 | 0x4ce113 | 0x4ce124 | 2 | 0 |
| 3 | 0x4ce0f9 | 0x4ce110 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `pvVar2` | local | 1 |
| `uStack_4` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce040, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4cf080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce0b0["FUN_004ce0b0"]
    FUN_005b0390_caller["FUN_005b0390"]
    FUN_005b0390_caller --> FUN_004ce0b0
    FUN_004ce040_callee["FUN_004ce040"]
    FUN_004ce0b0 -->|"call"| FUN_004ce040_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004ce0b0 -->|"call"| FUN_004d41c0_callee
    operator_new_callee["operator_new"]
    FUN_004ce0b0 -->|"call"| operator_new_callee
    FUN_004cf080_callee["FUN_004cf080"]
    FUN_004ce0b0 -->|"call"| FUN_004cf080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b0390` | `—` | `0x5b0390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce040` | `—` | `0x4ce040` | `0x4ce0cb` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4ce0da` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4ce0e1` | No | No |  |
| `FUN_004cf080` | `—` | `0x4cf080` | `0x4ce0fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b03c5` | FUN_005b0390 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ce0b0 | — | READ | Yes | Yes |
