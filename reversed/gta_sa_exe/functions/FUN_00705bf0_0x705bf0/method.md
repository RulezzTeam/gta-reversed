# Function: `FUN_00705bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705bf0` |
| **Signature** | `undefined FUN_00705bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x705bf0\n0x705c23"]
    BB1["Block 1\n0x705c25\n0x705c69"]
    BB2["Block 2\n0x705c6a\n0x705c6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705bf0 | 0x705c23 | 0 | 2 |
| 1 | 0x705c25 | 0x705c69 | 1 | 1 |
| 2 | 0x705c6a | 0x705c6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x705660, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705bf0["FUN_00705bf0"]
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00705bf0
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_00705bf0 -->|"call"| FUN_007ee340_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00705bf0 -->|"call"| FUN_007ee190_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_00705bf0 -->|"call"| FUN_00734820_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00705bf0 -->|"call"| FUN_00749b70_callee
    FUN_00705660_callee["FUN_00705660"]
    FUN_00705bf0 -->|"call"| FUN_00705660_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00705bf0 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x705c11` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x705c19` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x705c2d` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x705c4a` | No | No |  |
| `FUN_00705660` | `—` | `0x705660` | `0x705c57` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x705c5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706662` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
