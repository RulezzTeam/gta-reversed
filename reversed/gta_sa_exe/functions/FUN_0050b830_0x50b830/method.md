# Function: `FUN_0050b830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b830` |
| **Signature** | `undefined FUN_0050b830(void)` |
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
    BB0["Block 0\n0x50b830\n0x50b863"]
    BB1["Block 1\n0x50b865\n0x50b871"]
    BB2["Block 2\n0x50b878\n0x50b87c"]
    BB3["Block 3\n0x50b873\n0x50b877"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b830 | 0x50b863 | 0 | 2 |
| 1 | 0x50b865 | 0x50b871 | 1 | 2 |
| 2 | 0x50b878 | 0x50b87c | 1 | 0 |
| 3 | 0x50b873 | 0x50b877 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 1 |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6eb690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b830["FUN_0050b830"]
    FUN_00526c80_caller["FUN_00526c80"]
    FUN_00526c80_caller --> FUN_0050b830
    FUN_00526ae0_caller["FUN_00526ae0"]
    FUN_00526ae0_caller --> FUN_0050b830
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0050b830
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_0050b830 -->|"call"| FUN_006eb690_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526c80` | `—` | `0x526c80` |
| `FUN_00526ae0` | `—` | `0x526ae0` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x50b859` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x526b48` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526cea` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ffbf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eba4` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ecef` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f0cf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f360` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
