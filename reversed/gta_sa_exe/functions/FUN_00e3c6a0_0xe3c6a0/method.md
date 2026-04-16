# Function: `FUN_00e3c6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c6a0` |
| **Signature** | `undefined FUN_00e3c6a0(void)` |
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
    BB0["Block 0\n0xe3c6a0\n0xe3c6b5"]
    BB1["Block 1\n0xe3c6be\n0xe3c6cd"]
    BB2["Block 2\n0xe3c6b7\n0xe3c6bc"]
    BB3["Block 3\n0xe3c6cf\n0xe3c6d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c6a0 | 0xe3c6b5 | 0 | 2 |
| 1 | 0xe3c6be | 0xe3c6cd | 1 | 1 |
| 2 | 0xe3c6b7 | 0xe3c6bc | 1 | 1 |
| 3 | 0xe3c6cf | 0xe3c6d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3c6e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c6a0["FUN_00e3c6a0"]
    None_callee[""]
    FUN_00e3c6a0 --->|"indirect"| None_callee
    FUN_00e3c6e0_callee["FUN_00e3c6e0"]
    FUN_00e3c6a0 -->|"call"| FUN_00e3c6e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c6af` | Yes | No |  |
| `FUN_00e3c6e0` | `—` | `0xe3c6e0` | `0xe3c6c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1539c10` | — | — | DATA | No | Yes |
