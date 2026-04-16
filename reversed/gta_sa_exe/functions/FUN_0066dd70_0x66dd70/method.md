# Function: `FUN_0066dd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dd70` |
| **Signature** | `undefined FUN_0066dd70(void)` |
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
    BB0["Block 0\n0x66dd70\n0x66dd83"]
    BB1["Block 1\n0x66dd85\n0x66dd88"]
    BB2["Block 2\n0x66dd9b\n0x66dd9f"]
    BB3["Block 3\n0x66dd8a\n0x66dd98"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dd70 | 0x66dd83 | 0 | 2 |
| 1 | 0x66dd85 | 0x66dd88 | 1 | 2 |
| 2 | 0x66dd9b | 0x66dd9f | 1 | 0 |
| 3 | 0x66dd8a | 0x66dd98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6688d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066dd70["FUN_0066dd70"]
    None_callee[""]
    FUN_0066dd70 --->|"indirect"| None_callee
    FUN_006688d0_callee["FUN_006688d0"]
    FUN_0066dd70 -->|"call"| FUN_006688d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66dd7b` | Yes | No |  |
| `FUN_006688d0` | `—` | `0x6688d0` | `0x66dd91` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fe20` | — | — | DATA | No | Yes |
| `0x86fe4c` | — | — | DATA | No | Yes |
