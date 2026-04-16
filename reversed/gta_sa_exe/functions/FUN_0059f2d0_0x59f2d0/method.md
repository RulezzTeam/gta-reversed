# Function: `FUN_0059f2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f2d0` |
| **Signature** | `undefined FUN_0059f2d0(void)` |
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
    BB0["Block 0\n0x59f2d0\n0x59f2db"]
    BB1["Block 1\n0x59f2dd\n0x59f2e5"]
    BB2["Block 2\n0x59f2f8\n0x59f2fa"]
    BB3["Block 3\n0x59f2e7\n0x59f2f7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f2d0 | 0x59f2db | 0 | 2 |
| 1 | 0x59f2dd | 0x59f2e5 | 1 | 2 |
| 2 | 0x59f2f8 | 0x59f2fa | 2 | 0 |
| 3 | 0x59f2e7 | 0x59f2f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a1340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f2d0["FUN_0059f2d0"]
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_0059f2d0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0059f2d0
    FUN_005a1340_callee["FUN_005a1340"]
    FUN_0059f2d0 -->|"call"| FUN_005a1340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1340` | `—` | `0x5a1340` | `0x59f2f0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a10cc` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5677ff` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
