# Function: `FUN_005c04a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c04a0` |
| **Signature** | `undefined FUN_005c04a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c04a0\n0x5c04bd"]
    BB1["Block 1\n0x5c04c2\n0x5c04ce"]
    BB2["Block 2\n0x5c04d0\n0x5c04d2"]
    BB3["Block 3\n0x5c04d7\n0x5c04e2"]
    BB4["Block 4\n0x5c04e4\n0x5c04f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c04a0 | 0x5c04bd | 0 | 1 |
| 1 | 0x5c04c2 | 0x5c04ce | 2 | 2 |
| 2 | 0x5c04d0 | 0x5c04d2 | 1 | 1 |
| 3 | 0x5c04d7 | 0x5c04e2 | 2 | 2 |
| 4 | 0x5c04e4 | 0x5c04f4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x5910a0, 8) |
| call_arg | callee: (ram, 0x5c0280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c04a0["FUN_005c04a0"]
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005c04a0 -->|"call"| FUN_004a8df0_callee
    FUN_005910a0_callee["FUN_005910a0"]
    FUN_005c04a0 -->|"call"| FUN_005910a0_callee
    FUN_005c0280_callee["FUN_005c0280"]
    FUN_005c04a0 -->|"call"| FUN_005c0280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5c04c5` | No | No |  |
| `FUN_005910a0` | `—` | `0x5910a0` | `0x5c04d9` | No | No |  |
| `FUN_005c0280` | `—` | `0x5c0280` | `0x5c04e6` | No | No |  |
