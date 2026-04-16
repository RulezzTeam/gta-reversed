# Function: `FUN_008230b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8230b8` |
| **Signature** | `undefined FUN_008230b8(void)` |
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
    BB0["Block 0\n0x8230b8\n0x8230ed"]
    BB1["Block 1\n0x8230ef\n0x8230f2"]
    BB2["Block 2\n0x8230fc\n0x823108"]
    BB3["Block 3\n0x8230f4\n0x8230fa"]
    BB4["Block 4\n0x823109\n0x82310e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8230b8 | 0x8230ed | 0 | 2 |
| 1 | 0x8230ef | 0x8230f2 | 1 | 2 |
| 2 | 0x8230fc | 0x823108 | 1 | 1 |
| 3 | 0x8230f4 | 0x8230fa | 1 | 1 |
| 4 | 0x823109 | 0x82310e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827f4b, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x828b31, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008230b8["FUN_008230b8"]
    FUN_00827f4b_callee["FUN_00827f4b"]
    FUN_008230b8 -->|"call"| FUN_00827f4b_callee
    __flsbuf_callee["__flsbuf"]
    FUN_008230b8 -->|"call"| __flsbuf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x8230e1` | No | No |  |
| `__flsbuf` | `—` | `0x828b31` | `0x823102` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a255` | FUN_0080a240 | — | DATA | No | Yes |
