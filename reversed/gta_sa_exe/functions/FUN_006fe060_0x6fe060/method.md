# Function: `FUN_006fe060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fe060` |
| **Signature** | `undefined FUN_006fe060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fe060\n0x6fe06a"]
    BB1["Block 1\n0x6fe06c\n0x6fe071"]
    BB2["Block 2\n0x6fe073\n0x6fe083"]
    BB3["Block 3\n0x6fe0a6\n0x6fe0b6"]
    BB4["Block 4\n0x6fe0b8\n0x6fe0c7"]
    BB5["Block 5\n0x6fe0ca\n0x6fe0ce"]
    BB6["Block 6\n0x6fe085\n0x6fe0a5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fe060 | 0x6fe06a | 0 | 2 |
| 1 | 0x6fe06c | 0x6fe071 | 1 | 2 |
| 2 | 0x6fe073 | 0x6fe083 | 1 | 2 |
| 3 | 0x6fe0a6 | 0x6fe0b6 | 1 | 2 |
| 4 | 0x6fe0b8 | 0x6fe0c7 | 1 | 1 |
| 5 | 0x6fe0ca | 0x6fe0ce | 4 | 0 |
| 6 | 0x6fe085 | 0x6fe0a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 1 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x6fe020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x6fde50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fe060["FUN_006fe060"]
    __stricmp_callee["__stricmp"]
    FUN_006fe060 -->|"call"| __stricmp_callee
    FUN_006fe020_callee["FUN_006fe020"]
    FUN_006fe060 -->|"call"| FUN_006fe020_callee
    __stricmp_callee["__stricmp"]
    FUN_006fe060 -->|"call"| __stricmp_callee
    FUN_006fde50_callee["FUN_006fde50"]
    FUN_006fe060 -->|"call"| FUN_006fde50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x6fe079` | No | No |  |
| `FUN_006fe020` | `—` | `0x6fe020` | `0x6fe099` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6fe0ac` | No | No |  |
| `FUN_006fde50` | `—` | `0x6fde50` | `0x6fe0c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fe0dd` | — | — | DATA | No | Yes |
