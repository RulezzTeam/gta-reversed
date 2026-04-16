# Function: `FUN_004b558d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b558d` |
| **Signature** | `undefined FUN_004b558d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b558d\n0x4b558d"]
    BB1["Block 1\n0x4b55d2\n0x4b55d6"]
    BB2["Block 2\n0x4b5591\n0x4b559b"]
    BB3["Block 3\n0x4b559d\n0x4b55d1"]
    BB4["Block 4\n0x4b5577\n0x4b5582"]
    BB5["Block 5\n0x4b5584\n0x4b5588"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b558d | 0x4b558d | 0 | 2 |
| 1 | 0x4b55d2 | 0x4b55d6 | 1 | 0 |
| 2 | 0x4b5591 | 0x4b559b | 2 | 2 |
| 3 | 0x4b559d | 0x4b55d1 | 1 | 0 |
| 4 | 0x4b5577 | 0x4b5582 | 1 | 2 |
| 5 | 0x4b5584 | 0x4b5588 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ZF` | local | 1 |
| `pbVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4014b5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b558d["FUN_004b558d"]
    FUN_004014b5_caller["FUN_004014b5"]
    FUN_004014b5_caller --> FUN_004b558d
    FUN_004014b5_callee["FUN_004014b5"]
    FUN_004b558d -->|"call"| FUN_004014b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004014b5` | `—` | `0x4014b5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004014b5` | `—` | `0x4014b5` | `0x4b5588` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4014bc` | FUN_004014b5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4b55d2` | FUN_004b558d | FUN_004b558d | — | CONDITIONAL_JUMP | No | Yes |
