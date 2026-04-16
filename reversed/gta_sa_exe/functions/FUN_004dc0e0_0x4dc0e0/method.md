# Function: `FUN_004dc0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc0e0` |
| **Signature** | `undefined FUN_004dc0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc0e0\n0x4dc0f7"]
    BB1["Block 1\n0x4dc100\n0x4dc120"]
    BB2["Block 2\n0x4dc122\n0x4dc123"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc0e0 | 0x4dc0f7 | 0 | 2 |
| 1 | 0x4dc100 | 0x4dc120 | 2 | 2 |
| 2 | 0x4dc122 | 0x4dc123 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc0e0["FUN_004dc0e0"]
    FUN_004dc130_caller["FUN_004dc130"]
    FUN_004dc130_caller --> FUN_004dc0e0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004dc0e0
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_004dc0e0 -->|"call"| FUN_004d8f60_callee
    FUN_004dbfb0_callee["FUN_004dbfb0"]
    FUN_004dc0e0 -->|"call"| FUN_004dbfb0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_004dc0e0 -->|"call"| FUN_004d9870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dc130` | `—` | `0x4dc130` |
| `FUN_00507e30` | `—` | `0x507e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x4dc105` | No | No |  |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x4dc10d` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x4dc117` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507eb9` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507edb` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f39` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc143` | FUN_004dc130 | — | UNCONDITIONAL_CALL | Yes | Yes |
