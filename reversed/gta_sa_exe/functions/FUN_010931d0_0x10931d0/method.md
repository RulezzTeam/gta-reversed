# Function: `FUN_010931d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10931d0` |
| **Signature** | `undefined FUN_010931d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x10931d0\n0x10931e0"]
    BB1["Block 1\n0x10931e9\n0x1093204"]
    BB2["Block 2\n0x109320d\n0x1093214"]
    BB3["Block 3\n0x1093227\n0x109322d"]
    BB4["Block 4\n0x1093250\n0x1093250"]
    BB5["Block 5\n0x1093216\n0x109324e"]
    BB6["Block 6\n0x1093206\n0x109320b"]
    BB7["Block 7\n0x10931e2\n0x10931e7"]
    BB8["Block 8\n0x1093252\n0x1093255"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10931d0 | 0x10931e0 | 0 | 2 |
| 1 | 0x10931e9 | 0x1093204 | 1 | 2 |
| 2 | 0x109320d | 0x1093214 | 1 | 1 |
| 3 | 0x1093227 | 0x109322d | 2 | 2 |
| 4 | 0x1093250 | 0x1093250 | 1 | 1 |
| 5 | 0x1093216 | 0x109324e | 1 | 1 |
| 6 | 0x1093206 | 0x109320b | 1 | 1 |
| 7 | 0x10931e2 | 0x10931e7 | 1 | 1 |
| 8 | 0x1093252 | 0x1093255 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010931d0["FUN_010931d0"]
    None_callee[""]
    FUN_010931d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010931d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010931d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10931f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x109321e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x109324b` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154a788` | — | — | DATA | No | Yes |
| `0x153d2cc` | — | — | DATA | No | Yes |
| `0x153d300` | — | — | DATA | No | Yes |
