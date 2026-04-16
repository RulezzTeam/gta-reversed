# Function: `FUN_0080dc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80dc40` |
| **Signature** | `undefined FUN_0080dc40(void)` |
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
    BB0["Block 0\n0x80dc40\n0x80dc5d"]
    BB1["Block 1\n0x80dc5f\n0x80dc94"]
    BB2["Block 2\n0x80dc95\n0x80dc9b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80dc40 | 0x80dc5d | 0 | 2 |
| 1 | 0x80dc5f | 0x80dc94 | 1 | 0 |
| 2 | 0x80dc95 | 0x80dc9b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_AF` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `uStack_10` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080dc40["FUN_0080dc40"]
    None_callee[""]
    FUN_0080dc40 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x80dc7d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6477` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
