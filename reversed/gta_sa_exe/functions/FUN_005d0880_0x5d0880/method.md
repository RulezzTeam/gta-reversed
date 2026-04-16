# Function: `FUN_005d0880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0880` |
| **Signature** | `undefined FUN_005d0880(void)` |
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
    BB0["Block 0\n0x5d0880\n0x5d0887"]
    BB1["Block 1\n0x5d088a\n0x5d088a"]
    BB2["Block 2\n0x5d0889\n0x5d0889"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0880 | 0x5d0887 | 0 | 2 |
| 1 | 0x5d088a | 0x5d088a | 1 | 0 |
| 2 | 0x5d0889 | 0x5d0889 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d4b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5d4940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0880["FUN_005d0880"]
    FUN_005d4b40_callee["FUN_005d4b40"]
    FUN_005d0880 -->|"call"| FUN_005d4b40_callee
    FUN_005d4940_callee["FUN_005d4940"]
    FUN_005d0880 -->|"call"| FUN_005d4940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d4b40` | `—` | `0x5d4b40` | `0x5d0880` | No | No |  |
| `FUN_005d4940` | `—` | `0x5d4940` | `0x5d088a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d14df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d4b40` | FUN_005d4b40 | FUN_005d0880 | — | UNCONDITIONAL_CALL | No | Yes |
