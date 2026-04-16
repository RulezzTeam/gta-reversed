# Function: `FUN_0064bde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64bde0` |
| **Signature** | `undefined FUN_0064bde0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64bde0\n0x64be31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64bde0 | 0x64be31 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f680, 8) |
| call_arg | callee: (ram, 0x647330, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064bde0["FUN_0064bde0"]
    FUN_0064f680_callee["FUN_0064f680"]
    FUN_0064bde0 -->|"call"| FUN_0064f680_callee
    FUN_00647330_callee["FUN_00647330"]
    FUN_0064bde0 -->|"call"| FUN_00647330_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064bde0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064bde0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064f680` | `—` | `0x64f680` | `0x64bdea` | No | No |  |
| `FUN_00647330` | `—` | `0x647330` | `0x64bdfe` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64be16` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64be29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64dcd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
