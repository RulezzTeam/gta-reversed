# Function: `FUN_0063dc90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63dc90` |
| **Signature** | `undefined FUN_0063dc90(void)` |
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
    BB0["Block 0\n0x63dc90\n0x63dcc1"]
    BB1["Block 1\n0x63dcdc\n0x63dcdc"]
    BB2["Block 2\n0x63dcc3\n0x63dcda"]
    BB3["Block 3\n0x63dcde\n0x63dcf3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63dc90 | 0x63dcc1 | 0 | 2 |
| 1 | 0x63dcdc | 0x63dcdc | 1 | 1 |
| 2 | 0x63dcc3 | 0x63dcda | 1 | 1 |
| 3 | 0x63dcde | 0x63dcf3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063dc90["FUN_0063dc90"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063dc90 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c940_callee["FUN_0063c940"]
    FUN_0063dc90 -->|"call"| FUN_0063c940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63dcab` | No | No |  |
| `FUN_0063c940` | `—` | `0x63c940` | `0x63dcd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e938` | — | — | DATA | No | Yes |
