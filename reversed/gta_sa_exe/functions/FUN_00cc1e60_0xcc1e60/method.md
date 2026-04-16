# Function: `FUN_00cc1e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1e60` |
| **Signature** | `undefined FUN_00cc1e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1e60\n0xcc1eb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1e60 | 0xcc1eb7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0xcc2560, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1e60["FUN_00cc1e60"]
    FUN_00cc0a00_caller["FUN_00cc0a00"]
    FUN_00cc0a00_caller --> FUN_00cc1e60
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc1e60 -->|"call"| FUN_01244c20_callee
    FUN_00cc2560_callee["FUN_00cc2560"]
    FUN_00cc1e60 -->|"call"| FUN_00cc2560_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc1e60 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_00cc1e60 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_00cc1e60 -->|"call"| FUN_01243f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0a00` | `—` | `0xcc0a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc1e6a` | No | No |  |
| `FUN_00cc2560` | `—` | `0xcc2560` | `0xcc1e75` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc1e7d` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc1e97` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc1ea7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0a44` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
