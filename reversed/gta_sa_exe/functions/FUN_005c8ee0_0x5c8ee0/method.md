# Function: `FUN_005c8ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8ee0` |
| **Signature** | `undefined FUN_005c8ee0(void)` |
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
    BB0["Block 0\n0x5c8ee0\n0x5c8f49"]
    BB1["Block 1\n0x5c8f50\n0x5c8f9b"]
    BB2["Block 2\n0x5c8f9d\n0x5c8fa2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8ee0 | 0x5c8f49 | 0 | 1 |
| 1 | 0x5c8f50 | 0x5c8f9b | 2 | 2 |
| 2 | 0x5c8f9d | 0x5c8fa2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_EAX` | local | 1 |
| `uStack_4` | local | 3 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c8ee0["FUN_005c8ee0"]
    FUN_005c9350_caller["FUN_005c9350"]
    FUN_005c9350_caller --> FUN_005c8ee0
    None_callee[""]
    FUN_005c8ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8ee0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c9350` | `—` | `0x5c9350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8ef8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8f08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8f18` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8f28` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9413` | FUN_005c9350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c945c` | FUN_005c9350 | — | UNCONDITIONAL_CALL | Yes | Yes |
