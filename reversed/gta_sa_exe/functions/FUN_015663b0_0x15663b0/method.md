# Function: `FUN_015663b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15663b0` |
| **Signature** | `undefined FUN_015663b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x15663b0\n0x15663d6"]
    BB1["Block 1\n0x15663d8\n0x15663f3"]
    BB2["Block 2\n0x15663f5\n0x15663f9"]
    BB3["Block 3\n0x1566427\n0x156645b"]
    BB4["Block 4\n0x15663fb\n0x156641e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15663b0 | 0x15663d6 | 0 | 2 |
| 1 | 0x15663d8 | 0x15663f3 | 1 | 2 |
| 2 | 0x15663f5 | 0x15663f9 | 1 | 2 |
| 3 | 0x1566427 | 0x156645b | 3 | 0 |
| 4 | 0x15663fb | 0x156641e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_4 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_015663b0["FUN_015663b0"]
    None_callee[""]
    FUN_015663b0 -->|"call"| None_callee
    None_callee[""]
    FUN_015663b0 -->|"call"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_015663b0 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_015663b0 -->|"call"| FUN_004087e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1566413` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1566413` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1566428` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156644f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a080` | thunk_FUN_015663b0 | — | UNCONDITIONAL_JUMP | No | Yes |
