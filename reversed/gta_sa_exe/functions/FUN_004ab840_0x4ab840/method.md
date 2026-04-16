# Function: `FUN_004ab840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab840` |
| **Signature** | `undefined FUN_004ab840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab840\n0x4ab84f"]
    BB1["Block 1\n0x4ab890\n0x4ab894"]
    BB2["Block 2\n0x4ab851\n0x4ab855"]
    BB3["Block 3\n0x4ab858\n0x4ab85c"]
    BB4["Block 4\n0x4ab85e\n0x4ab866"]
    BB5["Block 5\n0x4ab868\n0x4ab86f"]
    BB6["Block 6\n0x4ab871\n0x4ab878"]
    BB7["Block 7\n0x4ab88e\n0x4ab894"]
    BB8["Block 8\n0x4ab87a\n0x4ab883"]
    BB9["Block 9\n0x4ab885\n0x4ab88b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB3
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab840 | 0x4ab84f | 0 | 2 |
| 1 | 0x4ab890 | 0x4ab894 | 1 | 0 |
| 2 | 0x4ab851 | 0x4ab855 | 1 | 1 |
| 3 | 0x4ab858 | 0x4ab85c | 2 | 2 |
| 4 | 0x4ab85e | 0x4ab866 | 1 | 2 |
| 5 | 0x4ab868 | 0x4ab86f | 1 | 2 |
| 6 | 0x4ab871 | 0x4ab878 | 1 | 2 |
| 7 | 0x4ab88e | 0x4ab894 | 1 | 0 |
| 8 | 0x4ab87a | 0x4ab883 | 4 | 2 |
| 9 | 0x4ab885 | 0x4ab88b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab840["FUN_004ab840"]
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_004ab840
    None_callee[""]
    FUN_004ab840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab840 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab860` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab873` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601472` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60154a` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
