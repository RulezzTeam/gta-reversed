# Function: `FUN_00640660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640660` |
| **Signature** | `undefined FUN_00640660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x640660\n0x64067e"]
    BB1["Block 1\n0x640694\n0x640699"]
    BB2["Block 2\n0x64069b\n0x6406a7"]
    BB3["Block 3\n0x6406ab\n0x6406c6"]
    BB4["Block 4\n0x6406f1\n0x6406f1"]
    BB5["Block 5\n0x6406c8\n0x6406ef"]
    BB6["Block 6\n0x6406f3\n0x640709"]
    BB7["Block 7\n0x640680\n0x640691"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640660 | 0x64067e | 0 | 2 |
| 1 | 0x640694 | 0x640699 | 1 | 2 |
| 2 | 0x64069b | 0x6406a7 | 1 | 1 |
| 3 | 0x6406ab | 0x6406c6 | 2 | 2 |
| 4 | 0x6406f1 | 0x6406f1 | 1 | 1 |
| 5 | 0x6406c8 | 0x6406ef | 1 | 1 |
| 6 | 0x6406f3 | 0x640709 | 2 | 0 |
| 7 | 0x640680 | 0x640691 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63a220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00640660["FUN_00640660"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640660 -->|"call"| FUN_0061a5a0_callee
    FUN_0063a220_callee["FUN_0063a220"]
    FUN_00640660 -->|"call"| FUN_0063a220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6406ae` | No | No |  |
| `FUN_0063a220` | `—` | `0x63a220` | `0x6406de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e770` | — | — | DATA | No | Yes |
