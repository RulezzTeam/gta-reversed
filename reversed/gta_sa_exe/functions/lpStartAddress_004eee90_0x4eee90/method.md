# Function: `lpStartAddress_004eee90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eee90` |
| **Signature** | `undefined lpStartAddress_004eee90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
lpStartAddress parameter of CreateThread

```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4eee90\n0x4eee9d"]
    BB1["Block 1\n0x4eee9d\n0x4eee9d"]
    BB2["Block 2\n0x4eeea6\n0x4eeeb9"]
    BB3["Block 3\n0x4eeebc\n0x4eeebf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eee90 | 0x4eee9d | 0 | 1 |
| 1 | 0x4eee9d | 0x4eee9d | 2 | 2 |
| 2 | 0x4eeea6 | 0x4eeeb9 | 1 | 1 |
| 3 | 0x4eeebc | 0x4eeebf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eed10, 8) |
| call_arg | callee: (ram, 0x8580c4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    lpStartAddress_004eee90["lpStartAddress_004eee90"]
    FUN_004eed10_callee["FUN_004eed10"]
    lpStartAddress_004eee90 -->|"call"| FUN_004eed10_callee
    None_callee[""]
    lpStartAddress_004eee90 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eed10` | `—` | `0x4eed10` | `0x4eeea8` | No | No |  |
| `0x8580c4` | `—` | `0x8580c4` | `0x4eeeaf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eeee2` | FUN_004eeec0 | — | DATA | No | Yes |
