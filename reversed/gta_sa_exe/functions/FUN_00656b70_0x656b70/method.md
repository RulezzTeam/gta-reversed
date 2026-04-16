# Function: `FUN_00656b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656b70` |
| **Signature** | `undefined FUN_00656b70(void)` |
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
    BB0["Block 0\n0x656b70\n0x656b83"]
    BB1["Block 1\n0x656b91\n0x656b9f"]
    BB2["Block 2\n0x656b85\n0x656b88"]
    BB3["Block 3\n0x656ba2\n0x656ba6"]
    BB4["Block 4\n0x656b8a\n0x656b8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656b70 | 0x656b83 | 0 | 2 |
| 1 | 0x656b91 | 0x656b9f | 1 | 0 |
| 2 | 0x656b85 | 0x656b88 | 1 | 2 |
| 3 | 0x656ba2 | 0x656ba6 | 1 | 0 |
| 4 | 0x656b8a | 0x656b8e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6542e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00656b70["FUN_00656b70"]
    None_callee[""]
    FUN_00656b70 --->|"indirect"| None_callee
    FUN_006542e0_callee["FUN_006542e0"]
    FUN_00656b70 -->|"call"| FUN_006542e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x656b7b` | Yes | No |  |
| `FUN_006542e0` | `—` | `0x6542e0` | `0x656b98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f328` | — | — | DATA | No | Yes |
