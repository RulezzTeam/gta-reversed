# Function: `FUN_004c4923`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4923` |
| **Signature** | `undefined FUN_004c4923(void)` |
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
    BB0["Block 0\n0x4c4923\n0x4c4940"]
    BB1["Block 1\n0x4c4941\n0x4c4941"]
    BB2["Block 2\n0x4c4943\n0x4c4950"]
    BB3["Block 3\n0x4c4941\n0x4c4941"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4923 | 0x4c4940 | 0 | 1 |
| 1 | 0x4c4941 | 0x4c4941 | 2 | 2 |
| 2 | 0x4c4943 | 0x4c4950 | 1 | 0 |
| 3 | 0x4c4941 | 0x4c4941 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 4 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4923["FUN_004c4923"]
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_004c4923 -->|"call"| FUN_00749e60_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_004c4923 -->|"call"| FUN_007f0410_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_004c4923 -->|"call"| FUN_0074bf20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c4927` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x4c492e` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c4943` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c491e` | — | — | CONDITIONAL_JUMP | No | Yes |
