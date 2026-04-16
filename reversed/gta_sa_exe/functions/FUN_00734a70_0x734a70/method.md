# Function: `FUN_00734a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734a70` |
| **Signature** | `undefined FUN_00734a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x734a70\n0x734a80"]
    BB1["Block 1\n0x734a99\n0x734aa2"]
    BB2["Block 2\n0x734a82\n0x734a98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734a70 | 0x734a80 | 0 | 2 |
| 1 | 0x734a99 | 0x734aa2 | 1 | 0 |
| 2 | 0x734a82 | 0x734a98 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c5160, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734a70["FUN_00734a70"]
    FUN_007c5160_callee["FUN_007c5160"]
    FUN_00734a70 -->|"call"| FUN_007c5160_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_00734a70 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c5160` | `—` | `0x7c5160` | `0x734a76` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x734a8d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734ad0` | FUN_00734ab0 | — | DATA | No | Yes |
| `0x734af1` | FUN_00734ab0 | — | DATA | No | Yes |
| `0x734a87` | FUN_00734a70 | — | DATA | No | Yes |
