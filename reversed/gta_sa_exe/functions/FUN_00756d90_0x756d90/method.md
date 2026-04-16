# Function: `FUN_00756d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x756d90` |
| **Signature** | `undefined FUN_00756d90(void)` |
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
    BB0["Block 0\n0x756d90\n0x756d9f"]
    BB1["Block 1\n0x756db7\n0x756dc5"]
    BB2["Block 2\n0x756da1\n0x756db5"]
    BB3["Block 3\n0x756dc8\n0x756ddc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x756d90 | 0x756d9f | 0 | 2 |
| 1 | 0x756db7 | 0x756dc5 | 1 | 1 |
| 2 | 0x756da1 | 0x756db5 | 1 | 1 |
| 3 | 0x756dc8 | 0x756ddc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749330, 8) |
| call_arg | callee: (ram, 0x7fad30, 8) |
| call_arg | callee: (ram, 0x7fad90, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00756d90["FUN_00756d90"]
    FUN_00749330_callee["FUN_00749330"]
    FUN_00756d90 -->|"call"| FUN_00749330_callee
    FUN_007fad30_callee["FUN_007fad30"]
    FUN_00756d90 -->|"call"| FUN_007fad30_callee
    FUN_007fad90_callee["FUN_007fad90"]
    FUN_00756d90 -->|"call"| FUN_007fad90_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_00756d90 -->|"call"| FUN_007fc2d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749330` | `—` | `0x749330` | `0x756da6` | No | No |  |
| `FUN_007fad30` | `—` | `0x7fad30` | `0x756dad` | No | No |  |
| `FUN_007fad90` | `—` | `0x7fad90` | `0x756dc0` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x756ddc` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97b24` | `0xc97b24` | .data | 0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6495` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d77e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d993f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00756d90 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
