# Function: `FUN_00cbfda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfda0` |
| **Signature** | `undefined FUN_00cbfda0(void)` |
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
    BB0["Block 0\n0xcbfda0\n0xcbfdb6"]
    BB1["Block 1\n0xcbfdb8\n0xcbfddb"]
    BB2["Block 2\n0xcbfdde\n0xcbfdf5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfda0 | 0xcbfdb6 | 0 | 2 |
| 1 | 0xcbfdb8 | 0xcbfddb | 1 | 1 |
| 2 | 0xcbfdde | 0xcbfdf5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0xcbef80, 8) |
| call_arg | callee: (ram, 0x1301344, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfda0["FUN_00cbfda0"]
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbfda0 -->|"call"| FUN_00cbee90_callee
    FUN_00cbef80_callee["FUN_00cbef80"]
    FUN_00cbfda0 -->|"call"| FUN_00cbef80_callee
    None_callee[""]
    FUN_00cbfda0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbfdac` | No | No |  |
| `FUN_00cbef80` | `—` | `0xcbef80` | `0xcbfdd6` | No | No |  |
| `(ram, 0x1301344, 4)` | `—` | `(ram, 0x1301344, 4)` | `0xcbfde2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe6e2` | FUN_00cbe630 | — | DATA | No | Yes |
