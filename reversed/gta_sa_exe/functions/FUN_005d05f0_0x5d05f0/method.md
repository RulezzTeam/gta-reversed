# Function: `FUN_005d05f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d05f0` |
| **Signature** | `undefined FUN_005d05f0(void)` |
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
    BB0["Block 0\n0x5d05f0\n0x5d063b"]
    BB1["Block 1\n0x5d0652\n0x5d066d"]
    BB2["Block 2\n0x5d066f\n0x5d0683"]
    BB3["Block 3\n0x5d066d\n0x5d066d"]
    BB4["Block 4\n0x5d063d\n0x5d0651"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d05f0 | 0x5d063b | 0 | 2 |
| 1 | 0x5d0652 | 0x5d066d | 1 | 2 |
| 2 | 0x5d066f | 0x5d0683 | 1 | 0 |
| 3 | 0x5d066d | 0x5d066d | 1 | 0 |
| 4 | 0x5d063d | 0x5d0651 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_1b8` | local | 7 |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `uStack_174` | local | 4 |
| `uStack_1a0` | local | 6 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cd810, 8) |
| call_arg | callee: (ram, 0x5cfd20, 8) |
| call_arg | callee: (ram, 0x5d01d0, 8) |
| call_arg | callee: (ram, 0x5cfe00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5c87e0, 8) |
| call_arg | callee: (ram, 0x5d0684, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5cfe00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d05f0["FUN_005d05f0"]
    FUN_005cd810_callee["FUN_005cd810"]
    FUN_005d05f0 -->|"call"| FUN_005cd810_callee
    FUN_005cfd20_callee["FUN_005cfd20"]
    FUN_005d05f0 -->|"call"| FUN_005cfd20_callee
    FUN_005d01d0_callee["FUN_005d01d0"]
    FUN_005d05f0 -->|"call"| FUN_005d01d0_callee
    thunk_FUN_005c6b90_callee["thunk_FUN_005c6b90"]
    FUN_005d05f0 -->|"call"| thunk_FUN_005c6b90_callee
    FUN_005c87e0_callee["FUN_005c87e0"]
    FUN_005d05f0 -->|"call"| FUN_005c87e0_callee
    FUN_005d0684_callee["FUN_005d0684"]
    FUN_005d05f0 -->|"call"| FUN_005d0684_callee
    thunk_FUN_005c6b90_callee["thunk_FUN_005c6b90"]
    FUN_005d05f0 -->|"call"| thunk_FUN_005c6b90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cd810` | `—` | `0x5cd810` | `0x5d0600` | No | No |  |
| `FUN_005cfd20` | `—` | `0x5cfd20` | `0x5d0619` | No | No |  |
| `FUN_005d01d0` | `—` | `0x5d01d0` | `0x5d0630` | No | No |  |
| `thunk_FUN_005c6b90` | `—` | `0x5cfe00` | `0x5d0644` | No | Yes | FUN_005c6b90 |
| `FUN_005c87e0` | `—` | `0x5c87e0` | `0x5d0663` | No | No |  |
| `FUN_005d0684` | `—` | `0x5d0684` | `0x5d066d` | No | No |  |
| `thunk_FUN_005c6b90` | `—` | `0x5cfe00` | `0x5d0676` | No | Yes | FUN_005c6b90 |
