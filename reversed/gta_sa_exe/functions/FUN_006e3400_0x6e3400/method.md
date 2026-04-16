# Function: `FUN_006e3400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3400` |
| **Signature** | `undefined FUN_006e3400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3400\n0x6e340b"]
    BB1["Block 1\n0x6e3410\n0x6e3417"]
    BB2["Block 2\n0x6e3419\n0x6e3424"]
    BB3["Block 3\n0x6e3429\n0x6e342d"]
    BB4["Block 4\n0x6e342f\n0x6e3432"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3400 | 0x6e340b | 0 | 1 |
| 1 | 0x6e3410 | 0x6e3417 | 2 | 2 |
| 2 | 0x6e3419 | 0x6e3424 | 1 | 1 |
| 3 | 0x6e3429 | 0x6e342d | 2 | 2 |
| 4 | 0x6e342f | 0x6e3432 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `psVar3` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x6e3290, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3400["FUN_006e3400"]
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006e3400
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006e3400
    FUN_006e3290_callee["FUN_006e3290"]
    FUN_006e3400 -->|"call"| FUN_006e3290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` | `0x6e3424` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x448281` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b42b` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
