# Function: `FUN_0063c840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c840` |
| **Signature** | `undefined FUN_0063c840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63c840\n0x63c855"]
    BB1["Block 1\n0x63c857\n0x63c869"]
    BB2["Block 2\n0x63c86b\n0x63c8a7"]
    BB3["Block 3\n0x63c8aa\n0x63c8ab"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c840 | 0x63c855 | 0 | 2 |
| 1 | 0x63c857 | 0x63c869 | 1 | 2 |
| 2 | 0x63c86b | 0x63c8a7 | 1 | 1 |
| 3 | 0x63c8aa | 0x63c8ab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d3060, 8) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c840["FUN_0063c840"]
    FUN_006d3060_callee["FUN_006d3060"]
    FUN_0063c840 -->|"call"| FUN_006d3060_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0063c840 -->|"call"| FUN_006e3b00_callee
    None_callee[""]
    FUN_0063c840 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3060` | `—` | `0x6d3060` | `0x63c859` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x63c889` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63c8a7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642744` | FUN_00642700 | — | DATA | No | Yes |
| `0x8d0998` | — | — | DATA | No | Yes |
