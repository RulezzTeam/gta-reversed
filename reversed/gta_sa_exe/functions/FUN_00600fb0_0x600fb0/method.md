# Function: `FUN_00600fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600fb0` |
| **Signature** | `undefined FUN_00600fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x600fb0\n0x600fbf"]
    BB1["Block 1\n0x600fc1\n0x600fd6"]
    BB2["Block 2\n0x600fe3\n0x600fe6"]
    BB3["Block 3\n0x600fd8\n0x600fe2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600fb0 | 0x600fbf | 0 | 2 |
| 1 | 0x600fc1 | 0x600fd6 | 1 | 2 |
| 2 | 0x600fe3 | 0x600fe6 | 2 | 0 |
| 3 | 0x600fd8 | 0x600fe2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `piVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600fb0["FUN_00600fb0"]
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00600fb0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00600fb0
    FUN_0061f9b0_caller["FUN_0061f9b0"]
    FUN_0061f9b0_caller --> FUN_00600fb0
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600fb0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600fb0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00600fb0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600fb0 -->|"call"| FUN_00681810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0061f9b0` | `—` | `0x61f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x600fb8` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x600fc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x600fce` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x600fdc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60adab` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686797` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865ac` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9bb` | FUN_0061f9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61faa9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
