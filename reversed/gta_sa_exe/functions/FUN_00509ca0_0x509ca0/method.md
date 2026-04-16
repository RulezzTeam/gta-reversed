# Function: `FUN_00509ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509ca0` |
| **Signature** | `undefined FUN_00509ca0(void)` |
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
    BB0["Block 0\n0x509ca0\n0x509ca8"]
    BB1["Block 1\n0x509caa\n0x509cc6"]
    BB2["Block 2\n0x509cd6\n0x509cd8"]
    BB3["Block 3\n0x509cc8\n0x509cd3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509ca0 | 0x509ca8 | 0 | 2 |
| 1 | 0x509caa | 0x509cc6 | 1 | 2 |
| 2 | 0x509cd6 | 0x509cd8 | 2 | 0 |
| 3 | 0x509cc8 | 0x509cd3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5300, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00509ca0["FUN_00509ca0"]
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00509ca0
    FUN_006f5300_callee["FUN_006f5300"]
    FUN_00509ca0 -->|"call"| FUN_006f5300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00520e65` | `—` | `0x520e65` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f5300` | `—` | `0x6f5300` | `0x509cbf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x520f30` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
