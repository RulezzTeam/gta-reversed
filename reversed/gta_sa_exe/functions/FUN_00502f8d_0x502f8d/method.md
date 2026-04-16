# Function: `FUN_00502f8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502f8d` |
| **Signature** | `undefined FUN_00502f8d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x502f8d\n0x502f90"]
    BB1["Block 1\n0x503049\n0x503052"]
    BB2["Block 2\n0x503054\n0x503054"]
    BB3["Block 3\n0x503059\n0x50305c"]
    BB4["Block 4\n0x502f96\n0x502fa5"]
    BB5["Block 5\n0x503017\n0x503046"]
    BB6["Block 6\n0x502fa7\n0x503014"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502f8d | 0x502f90 | 0 | 2 |
| 1 | 0x503049 | 0x503052 | 1 | 2 |
| 2 | 0x503054 | 0x503054 | 1 | 1 |
| 3 | 0x503059 | 0x50305c | 2 | 0 |
| 4 | 0x502f96 | 0x502fa5 | 1 | 2 |
| 5 | 0x503017 | 0x503046 | 1 | 0 |
| 6 | 0x502fa7 | 0x503014 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00502f8d["FUN_00502f8d"]
    FUN_00407e77_caller["FUN_00407e77"]
    FUN_00407e77_caller --> FUN_00502f8d
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00502f8d -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00502f8d -->|"call"| FUN_004efb10_callee
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_00502f8d -->|"call"| FUN_004ef880_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_00502f8d -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e77` | `—` | `0x407e77` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x502fe4` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50300a` | No | No |  |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x50303e` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x503054` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e7c` | FUN_00407e77 | — | UNCONDITIONAL_CALL | Yes | Yes |
