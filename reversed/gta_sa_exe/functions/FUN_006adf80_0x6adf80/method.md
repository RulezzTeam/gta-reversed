# Function: `FUN_006adf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adf80` |
| **Signature** | `undefined FUN_006adf80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6adf80\n0x6adf99"]
    BB1["Block 1\n0x6adf9b\n0x6adfa6"]
    BB2["Block 2\n0x6adfa8\n0x6adfab"]
    BB3["Block 3\n0x6adfad\n0x6adfb0"]
    BB4["Block 4\n0x6adfb6\n0x6adfb6"]
    BB5["Block 5\n0x6adfb2\n0x6adfb4"]
    BB6["Block 6\n0x6adfb8\n0x6adfbb"]
    BB7["Block 7\n0x6adfc0\n0x6adfdb"]
    BB8["Block 8\n0x6adfdc\n0x6adfdf"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adf80 | 0x6adf99 | 0 | 2 |
| 1 | 0x6adf9b | 0x6adfa6 | 1 | 2 |
| 2 | 0x6adfa8 | 0x6adfab | 1 | 2 |
| 3 | 0x6adfad | 0x6adfb0 | 1 | 2 |
| 4 | 0x6adfb6 | 0x6adfb6 | 2 | 1 |
| 5 | 0x6adfb2 | 0x6adfb4 | 1 | 1 |
| 6 | 0x6adfb8 | 0x6adfbb | 2 | 1 |
| 7 | 0x6adfc0 | 0x6adfdb | 2 | 1 |
| 8 | 0x6adfdc | 0x6adfdf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006adf80["FUN_006adf80"]
    FUN_006c2180_callee["FUN_006c2180"]
    FUN_006adf80 -->|"call"| FUN_006c2180_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006adf80 -->|"call"| FUN_006a8580_callee
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_006adf80 -->|"call"| FUN_006c2150_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006adf80 -->|"call"| FUN_006d2700_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6adf92` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6adfbb` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x6adfc5` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6adfd6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495b38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
