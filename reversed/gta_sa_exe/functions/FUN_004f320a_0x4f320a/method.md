# Function: `FUN_004f320a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f320a` |
| **Signature** | `undefined FUN_004f320a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f320a\n0x4f3214"]
    BB1["Block 1\n0x4f3216\n0x4f3222"]
    BB2["Block 2\n0x4f3239\n0x4f3247"]
    BB3["Block 3\n0x4f3224\n0x4f322e"]
    BB4["Block 4\n0x4f3230\n0x4f3236"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f320a | 0x4f3214 | 0 | 1 |
| 1 | 0x4f3216 | 0x4f3222 | 2 | 2 |
| 2 | 0x4f3239 | 0x4f3247 | 1 | 0 |
| 3 | 0x4f3224 | 0x4f322e | 1 | 2 |
| 4 | 0x4f3230 | 0x4f3236 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `uVar3` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f320a["FUN_004f320a"]
    __stricmp_callee["__stricmp"]
    FUN_004f320a -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4f3218` | No | No |  |
