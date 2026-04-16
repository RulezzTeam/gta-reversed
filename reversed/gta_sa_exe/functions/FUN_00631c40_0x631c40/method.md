# Function: `FUN_00631c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631c40` |
| **Signature** | `undefined FUN_00631c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x631c40\n0x631c53"]
    BB1["Block 1\n0x631c72\n0x631c85"]
    BB2["Block 2\n0x631c55\n0x631c5a"]
    BB3["Block 3\n0x631c88\n0x631c8c"]
    BB4["Block 4\n0x631c5c\n0x631c6f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631c40 | 0x631c53 | 0 | 2 |
| 1 | 0x631c72 | 0x631c85 | 1 | 0 |
| 2 | 0x631c55 | 0x631c5a | 1 | 2 |
| 3 | 0x631c88 | 0x631c8c | 1 | 0 |
| 4 | 0x631c5c | 0x631c6f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x631b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x631b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631c40["FUN_00631c40"]
    None_callee[""]
    FUN_00631c40 --->|"indirect"| None_callee
    FUN_00631b60_callee["FUN_00631b60"]
    FUN_00631c40 -->|"call"| FUN_00631b60_callee
    FUN_00631b60_callee["FUN_00631b60"]
    FUN_00631c40 -->|"call"| FUN_00631b60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x631c4b` | Yes | No |  |
| `FUN_00631b60` | `—` | `0x631b60` | `0x631c68` | No | No |  |
| `FUN_00631b60` | `—` | `0x631b60` | `0x631c7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e010` | — | — | DATA | No | Yes |
