# Function: `FUN_0061f9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f9b0` |
| **Signature** | `undefined FUN_0061f9b0(void)` |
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
    BB0["Block 0\n0x61f9b0\n0x61f9c2"]
    BB1["Block 1\n0x61f9ea\n0x61f9ed"]
    BB2["Block 2\n0x61f9c4\n0x61f9e7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f9b0 | 0x61f9c2 | 0 | 2 |
| 1 | 0x61f9ea | 0x61f9ed | 1 | 0 |
| 2 | 0x61f9c4 | 0x61f9e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600fb0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061f9b0["FUN_0061f9b0"]
    FUN_00600fb0_callee["FUN_00600fb0"]
    FUN_0061f9b0 -->|"call"| FUN_00600fb0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_0061f9b0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_0061f9b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600fb0` | `—` | `0x600fb0` | `0x61f9bb` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x61f9cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61f9e3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d7cc` | — | — | DATA | No | Yes |
