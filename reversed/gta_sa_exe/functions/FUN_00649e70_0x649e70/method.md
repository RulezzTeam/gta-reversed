# Function: `FUN_00649e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649e70` |
| **Signature** | `undefined FUN_00649e70(void)` |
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
    BB0["Block 0\n0x649e70\n0x649ea1"]
    BB1["Block 1\n0x649ec6\n0x649ed7"]
    BB2["Block 2\n0x649ea3\n0x649ec5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649e70 | 0x649ea1 | 0 | 2 |
| 1 | 0x649ec6 | 0x649ed7 | 1 | 0 |
| 2 | 0x649ea3 | 0x649ec5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6471d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00649e70["FUN_00649e70"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00649e70 -->|"call"| FUN_0061a5a0_callee
    FUN_006471d0_callee["FUN_006471d0"]
    FUN_00649e70 -->|"call"| FUN_006471d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x649e8b` | No | No |  |
| `FUN_006471d0` | `—` | `0x6471d0` | `0x649eb1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ee50` | — | — | DATA | No | Yes |
