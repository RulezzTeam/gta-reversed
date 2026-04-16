# Function: `FUN_01093c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093c70` |
| **Signature** | `undefined FUN_01093c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1093c70\n0x1093c83"]
    BB1["Block 1\n0x1093c8c\n0x1093cbc"]
    BB2["Block 2\n0x1093cc6\n0x1093cca"]
    BB3["Block 3\n0x1093cfd\n0x1093cfd"]
    BB4["Block 4\n0x1093ccc\n0x1093cd9"]
    BB5["Block 5\n0x1093ce8\n0x1093cf7"]
    BB6["Block 6\n0x1093cdb\n0x1093ce6"]
    BB7["Block 7\n0x1093cf9\n0x1093cfb"]
    BB8["Block 8\n0x1093c85\n0x1093c8a"]
    BB9["Block 9\n0x1093d02\n0x1093d05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093c70 | 0x1093c83 | 0 | 2 |
| 1 | 0x1093c8c | 0x1093cbc | 1 | 2 |
| 2 | 0x1093cc6 | 0x1093cca | 1 | 2 |
| 3 | 0x1093cfd | 0x1093cfd | 1 | 1 |
| 4 | 0x1093ccc | 0x1093cd9 | 1 | 2 |
| 5 | 0x1093ce8 | 0x1093cf7 | 1 | 1 |
| 6 | 0x1093cdb | 0x1093ce6 | 1 | 1 |
| 7 | 0x1093cf9 | 0x1093cfb | 2 | 1 |
| 8 | 0x1093c85 | 0x1093c8a | 1 | 1 |
| 9 | 0x1093d02 | 0x1093d05 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_31a` | local | 2 |
| `iStack_318` | local | 2 |
| `iStack_8` | local | 2 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093c70["FUN_01093c70"]
    None_callee[""]
    FUN_01093c70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1093cac` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153ceb4` | — | — | DATA | No | Yes |
| `0x153faf0` | — | — | DATA | No | Yes |
| `0x153fb70` | — | — | DATA | No | Yes |
| `0x153fbd8` | — | — | DATA | No | Yes |
| `0x153ce50` | — | — | DATA | No | Yes |
