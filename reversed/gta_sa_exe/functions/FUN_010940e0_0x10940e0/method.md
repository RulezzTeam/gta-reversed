# Function: `FUN_010940e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10940e0` |
| **Signature** | `undefined FUN_010940e0(void)` |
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
    BB0["Block 0\n0x10940e0\n0x10940ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10940e0 | 0x10940ff | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010940e0["FUN_010940e0"]
    None_callee[""]
    FUN_010940e0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10940fb` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093a37` | FUN_01093a20 | — | DATA | No | Yes |
| `0x1093a90` | FUN_01093a60 | — | DATA | No | Yes |
| `0x1093ab9` | FUN_01093a60 | — | DATA | No | Yes |
| `0x1093afd` | FUN_01093a60 | — | DATA | No | Yes |
| `0x1093da1` | FUN_01093d70 | — | DATA | No | Yes |
| `0x1093c4f` | FUN_01093c40 | — | DATA | No | Yes |
| `0x1093f2b` | FUN_01093f20 | — | DATA | No | Yes |
| `0x1093f5b` | FUN_01093f50 | — | DATA | No | Yes |
| `0x1093fd1` | FUN_01093f80 | — | DATA | No | Yes |
| `0x1093ef5` | FUN_01093ed0 | — | DATA | No | Yes |
| `0x109408f` | FUN_01094080 | — | DATA | No | Yes |
