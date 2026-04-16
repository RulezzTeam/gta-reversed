# Function: `FUN_0064ae90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ae90` |
| **Signature** | `undefined FUN_0064ae90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x64ae90\n0x64ae9a"]
    BB1["Block 1\n0x64ae9c\n0x64ae9f"]
    BB2["Block 2\n0x64aec5\n0x64aede"]
    BB3["Block 3\n0x64aee0\n0x64aee0"]
    BB4["Block 4\n0x64aea1\n0x64aeb5"]
    BB5["Block 5\n0x64aebe\n0x64aec3"]
    BB6["Block 6\n0x64aeb7\n0x64aebc"]
    BB7["Block 7\n0x64aee5\n0x64af2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ae90 | 0x64ae9a | 0 | 2 |
| 1 | 0x64ae9c | 0x64ae9f | 1 | 2 |
| 2 | 0x64aec5 | 0x64aede | 2 | 2 |
| 3 | 0x64aee0 | 0x64aee0 | 1 | 1 |
| 4 | 0x64aea1 | 0x64aeb5 | 1 | 2 |
| 5 | 0x64aebe | 0x64aec3 | 1 | 1 |
| 6 | 0x64aeb7 | 0x64aebc | 1 | 1 |
| 7 | 0x64aee5 | 0x64af2d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ae90["FUN_0064ae90"]
    FUN_0064d910_caller["FUN_0064d910"]
    FUN_0064d910_caller --> FUN_0064ae90
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064ae90 -->|"call"| FUN_006e3b00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064ae90 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064ae90 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064d910` | `—` | `0x64d910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64aeff` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64af13` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64af26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d935` | FUN_0064d910 | — | UNCONDITIONAL_CALL | Yes | Yes |
