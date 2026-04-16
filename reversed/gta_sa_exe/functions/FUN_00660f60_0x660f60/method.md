# Function: `FUN_00660f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660f60` |
| **Signature** | `undefined FUN_00660f60(void)` |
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
    BB0["Block 0\n0x660f60\n0x660f65"]
    BB1["Block 1\n0x660f67\n0x660f67"]
    BB2["Block 2\n0x660f6e\n0x660f73"]
    BB3["Block 3\n0x660f75\n0x660f80"]
    BB4["Block 4\n0x660f83\n0x660f83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660f60 | 0x660f65 | 0 | 2 |
| 1 | 0x660f67 | 0x660f67 | 1 | 1 |
| 2 | 0x660f6e | 0x660f73 | 2 | 2 |
| 3 | 0x660f75 | 0x660f80 | 1 | 1 |
| 4 | 0x660f83 | 0x660f83 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660f60["FUN_00660f60"]
    None_callee[""]
    FUN_00660f60 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x660f80` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6646c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664fc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
