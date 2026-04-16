# Function: `FUN_004c52a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c52a0` |
| **Signature** | `undefined FUN_004c52a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c52a0\n0x4c52be"]
    BB1["Block 1\n0x4c52c6\n0x4c52e4"]
    BB2["Block 2\n0x4c52c0\n0x4c52c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c52a0 | 0x4c52be | 0 | 2 |
| 1 | 0x4c52c6 | 0x4c52e4 | 1 | 0 |
| 2 | 0x4c52c0 | 0x4c52c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c52a0["FUN_004c52a0"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c52a0 -->|"call"| thunk_FUN_00405ac5_callee
    __stricmp_callee["__stricmp"]
    FUN_004c52a0 -->|"call"| __stricmp_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c52a0 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c52a7` | No | Yes | FUN_00405ac5 |
| `__stricmp` | `—` | `0x8229b6` | `0x4c52b4` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c52cd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5417` | FUN_004c5400 | — | DATA | No | Yes |
| `0x4c52c7` | FUN_004c52a0 | — | DATA | No | Yes |
