# Function: `FUN_005a1c3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1c3d` |
| **Signature** | `undefined FUN_005a1c3d(void)` |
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
    BB0["Block 0\n0x5a1c3d\n0x5a1c3d"]
    BB1["Block 1\n0x5a1c85\n0x5a1c89"]
    BB2["Block 2\n0x5a1c41\n0x5a1c4b"]
    BB3["Block 3\n0x5a1c4d\n0x5a1c84"]
    BB4["Block 4\n0x5a1c27\n0x5a1c32"]
    BB5["Block 5\n0x5a1c34\n0x5a1c38"]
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
| 0 | 0x5a1c3d | 0x5a1c3d | 0 | 2 |
| 1 | 0x5a1c85 | 0x5a1c89 | 1 | 0 |
| 2 | 0x5a1c41 | 0x5a1c4b | 2 | 2 |
| 3 | 0x5a1c4d | 0x5a1c84 | 1 | 0 |
| 4 | 0x5a1c27 | 0x5a1c32 | 1 | 2 |
| 5 | 0x5a1c34 | 0x5a1c38 | 1 | 0 |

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
| call_arg | callee: (ram, 0x405b24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1c3d["FUN_005a1c3d"]
    FUN_00405b24_caller["FUN_00405b24"]
    FUN_00405b24_caller --> FUN_005a1c3d
    FUN_00405b24_callee["FUN_00405b24"]
    FUN_005a1c3d -->|"call"| FUN_00405b24_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b24` | `—` | `0x405b24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405b24` | `—` | `0x405b24` | `0x5a1c38` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b2b` | FUN_00405b24 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5a1c85` | FUN_005a1c3d | FUN_005a1c3d | — | CONDITIONAL_JUMP | No | Yes |
