# Function: `FUN_0040f9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f9e0` |
| **Signature** | `undefined FUN_0040f9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40f9e0\n0x40f9e8"]
    BB1["Block 1\n0x40fa23\n0x40fa24"]
    BB2["Block 2\n0x40f9ea\n0x40f9ee"]
    BB3["Block 3\n0x40fa0b\n0x40fa14"]
    BB4["Block 4\n0x40f9f0\n0x40f9fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f9e0 | 0x40f9e8 | 0 | 2 |
| 1 | 0x40fa23 | 0x40fa24 | 1 | 0 |
| 2 | 0x40f9ea | 0x40f9ee | 1 | 2 |
| 3 | 0x40fa0b | 0x40fa14 | 1 | 0 |
| 4 | 0x40f9f0 | 0x40f9fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x416400, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x40f070, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f9e0["FUN_0040f9e0"]
    FUN_01564e90_caller["FUN_01564e90"]
    FUN_01564e90_caller --> FUN_0040f9e0
    FUN_0067a250_caller["FUN_0067a250"]
    FUN_0067a250_caller --> FUN_0040f9e0
    FUN_0073a330_caller["FUN_0073a330"]
    FUN_0073a330_caller --> FUN_0040f9e0
    FUN_006d0b40_caller["FUN_006d0b40"]
    FUN_006d0b40_caller --> FUN_0040f9e0
    FUN_0156cbc0_caller["FUN_0156cbc0"]
    FUN_0156cbc0_caller --> FUN_0040f9e0
    FUN_00416400_callee["FUN_00416400"]
    FUN_0040f9e0 -->|"call"| FUN_00416400_callee
    _free_callee["_free"]
    FUN_0040f9e0 -->|"call"| _free_callee
    thunk_FUN_0156fae0_callee["thunk_FUN_0156fae0"]
    FUN_0040f9e0 -->|"call"| thunk_FUN_0156fae0_callee
    _free_callee["_free"]
    FUN_0040f9e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01564e90` | `—` | `0x1564e90` |
| `FUN_0067a250` | `—` | `0x67a250` |
| `FUN_0073a330` | `—` | `0x73a330` |
| `FUN_006d0b40` | `—` | `0x6d0b40` |
| `FUN_0156cbc0` | `—` | `0x156cbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00416400` | `—` | `0x416400` | `0x40f9f1` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x40f9fa` | No | Yes | _free |
| `thunk_FUN_0156fae0` | `—` | `0x40f070` | `0x40fa0b` | No | Yes | FUN_0156fae0 |
| `_free` | `—` | `0x8214bd` | `0x40fa14` | No | Yes | _free |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1564ee6` | FUN_01564e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a255` | FUN_0067a250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a25f` | FUN_0067a250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a269` | FUN_0067a250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0b4f` | FUN_006d0b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a273` | FUN_0067a250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a34e` | FUN_0073a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbc7` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbd1` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbdb` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbe5` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbef` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cbf9` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc03` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc0d` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc17` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc21` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc2b` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc35` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cc46` | FUN_0156cbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
