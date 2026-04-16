# Function: `FUN_005a1c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1c20` |
| **Signature** | `undefined FUN_005a1c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1c20\n0x5a1c26"]
    BB1["Block 1\n0x5a1c27\n0x5a1c32"]
    BB2["Block 2\n0x5a1c41\n0x5a1c4b"]
    BB3["Block 3\n0x5a1c4d\n0x5a1c84"]
    BB4["Block 4\n0x5a1c34\n0x5a1c38"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1c20 | 0x5a1c26 | 0 | 1 |
| 1 | 0x5a1c27 | 0x5a1c32 | 2 | 2 |
| 2 | 0x5a1c41 | 0x5a1c4b | 1 | 2 |
| 3 | 0x5a1c4d | 0x5a1c84 | 1 | 0 |
| 4 | 0x5a1c34 | 0x5a1c38 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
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

## Call Graph

```mermaid
flowchart LR
    FUN_005a1c20["FUN_005a1c20"]
    FUN_005a2070_caller["FUN_005a2070"]
    FUN_005a2070_caller --> FUN_005a1c20
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_005a1c20
    FUN_005a1ee0_caller["FUN_005a1ee0"]
    FUN_005a1ee0_caller --> FUN_005a1c20
    FUN_00405b24_callee["FUN_00405b24"]
    FUN_005a1c20 -->|"call"| FUN_00405b24_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2070` | `—` | `0x5a2070` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405b24` | `—` | `0x405b24` | `0x5a1c38` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2096` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a20ed` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1f88` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1fff` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ee6` | FUN_005a1ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
