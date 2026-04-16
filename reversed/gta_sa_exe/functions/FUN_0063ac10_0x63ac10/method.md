# Function: `FUN_0063ac10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ac10` |
| **Signature** | `undefined FUN_0063ac10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x63ac10\n0x63ac20"]
    BB1["Block 1\n0x63ac22\n0x63ac2d"]
    BB2["Block 2\n0x63ac30\n0x63ac3d"]
    BB3["Block 3\n0x63ac3f\n0x63ac51"]
    BB4["Block 4\n0x63ac53\n0x63ac66"]
    BB5["Block 5\n0x63ac72\n0x63ac75"]
    BB6["Block 6\n0x63ac68\n0x63ac75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ac10 | 0x63ac20 | 0 | 2 |
| 1 | 0x63ac22 | 0x63ac2d | 1 | 1 |
| 2 | 0x63ac30 | 0x63ac3d | 2 | 2 |
| 3 | 0x63ac3f | 0x63ac51 | 1 | 2 |
| 4 | 0x63ac53 | 0x63ac66 | 1 | 2 |
| 5 | 0x63ac72 | 0x63ac75 | 1 | 0 |
| 6 | 0x63ac68 | 0x63ac75 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64edd0, 8) |
| call_arg | callee: (ram, 0x64ee50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ac10["FUN_0063ac10"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063ac10 -->|"call"| FUN_005df8f0_callee
    FUN_0064edd0_callee["FUN_0064edd0"]
    FUN_0063ac10 -->|"call"| FUN_0064edd0_callee
    FUN_0064ee50_callee["FUN_0064ee50"]
    FUN_0063ac10 -->|"call"| FUN_0064ee50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63ac36` | No | No |  |
| `FUN_0064edd0` | `—` | `0x64edd0` | `0x63ac47` | No | No |  |
| `FUN_0064ee50` | `—` | `0x64ee50` | `0x63ac5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f273` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
