# Function: `Catch@004f3aad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3aad` |
| **Signature** | `undefined Catch@004f3aad(void)` |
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
    BB0["Block 0\n0x4f3aad\n0x4f3ab4"]
    BB1["Block 1\n0x4f3ac2\n0x4f3ad8"]
    BB2["Block 2\n0x4f3ab6\n0x4f3aba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3aad | 0x4f3ab4 | 0 | 2 |
| 1 | 0x4f3ac2 | 0x4f3ad8 | 1 | 0 |
| 2 | 0x4f3ab6 | 0x4f3aba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822d5d, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Catch_004f3aad["Catch@004f3aad"]
    _free_callee["_free"]
    Catch_004f3aad -->|"call"| _free_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    Catch_004f3aad -->|"call"| __CxxThrowException_8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x4f3aba` | No | Yes | _free |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x4f3ad8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x893554` | — | — | DATA | No | Yes |
