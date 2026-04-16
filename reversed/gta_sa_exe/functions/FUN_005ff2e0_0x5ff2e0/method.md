# Function: `FUN_005ff2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff2e0` |
| **Signature** | `undefined FUN_005ff2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff2e0\n0x5ff311"]
    BB1["Block 1\n0x5ff336\n0x5ff347"]
    BB2["Block 2\n0x5ff313\n0x5ff335"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff2e0 | 0x5ff311 | 0 | 2 |
| 1 | 0x5ff336 | 0x5ff347 | 1 | 0 |
| 2 | 0x5ff313 | 0x5ff335 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x5ff250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff2e0["FUN_005ff2e0"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_005ff2e0 -->|"call"| FUN_004b5620_callee
    FUN_005ff250_callee["FUN_005ff250"]
    FUN_005ff2e0 -->|"call"| FUN_005ff250_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x5ff2fb` | No | No |  |
| `FUN_005ff250` | `—` | `0x5ff250` | `0x5ff321` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb50` | — | — | DATA | No | Yes |
