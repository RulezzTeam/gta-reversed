# Function: `FUN_00572670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572670` |
| **Signature** | `undefined FUN_00572670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x572670\n0x57267e"]
    BB1["Block 1\n0x572680\n0x5726ae"]
    BB2["Block 2\n0x5726b0\n0x5726bc"]
    BB3["Block 3\n0x5726c1\n0x5726c1"]
    BB4["Block 4\n0x5726c3\n0x572751"]
    BB5["Block 5\n0x572753\n0x572781"]
    BB6["Block 6\n0x572783\n0x5727f8"]
    BB7["Block 7\n0x5726c1\n0x5726c1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572670 | 0x57267e | 0 | 1 |
| 1 | 0x572680 | 0x5726ae | 2 | 2 |
| 2 | 0x5726b0 | 0x5726bc | 1 | 1 |
| 3 | 0x5726c1 | 0x5726c1 | 2 | 2 |
| 4 | 0x5726c3 | 0x572751 | 1 | 1 |
| 5 | 0x572753 | 0x572781 | 2 | 2 |
| 6 | 0x572783 | 0x5727f8 | 1 | 0 |
| 7 | 0x5726c1 | 0x5726c1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `puVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000086, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| call_arg | callee: (ram, 0x5720d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ae, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572670["FUN_00572670"]
    FUN_005d2f40_caller["FUN_005d2f40"]
    FUN_005d2f40_caller --> FUN_00572670
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00572670
    FUN_005720d0_callee["FUN_005720d0"]
    FUN_00572670 -->|"call"| FUN_005720d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d2f40` | `—` | `0x5d2f40` |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005720d0` | `—` | `0x5720d0` | `0x5726b0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2f41` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf93c` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
