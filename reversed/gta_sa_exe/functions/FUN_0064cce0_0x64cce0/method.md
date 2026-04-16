# Function: `FUN_0064cce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64cce0` |
| **Signature** | `undefined FUN_0064cce0(void)` |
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
    BB0["Block 0\n0x64cce0\n0x64ccf8"]
    BB1["Block 1\n0x64ccfa\n0x64cd02"]
    BB2["Block 2\n0x64cd04\n0x64cd04"]
    BB3["Block 3\n0x64cd09\n0x64cd51"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64cce0 | 0x64ccf8 | 0 | 2 |
| 1 | 0x64ccfa | 0x64cd02 | 1 | 2 |
| 2 | 0x64cd04 | 0x64cd04 | 2 | 1 |
| 3 | 0x64cd09 | 0x64cd51 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f680, 8) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064cce0["FUN_0064cce0"]
    FUN_0064f680_callee["FUN_0064f680"]
    FUN_0064cce0 -->|"call"| FUN_0064f680_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064cce0 -->|"call"| FUN_006e3b00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064cce0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064cce0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064f680` | `—` | `0x64f680` | `0x64ccea` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64cd26` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64cd36` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64cd49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e2e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
