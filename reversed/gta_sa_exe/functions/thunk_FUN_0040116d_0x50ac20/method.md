# Function: `thunk_FUN_0040116d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ac20` |
| **Signature** | `undefined thunk_FUN_0040116d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040116d` @ `0x40116d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40116d\n0x50ac20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40116d | 0x50ac20 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ac25, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040116d["thunk_FUN_0040116d"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> thunk_FUN_0040116d
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_0040116d
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> thunk_FUN_0040116d
    FUN_0053e600_caller["FUN_0053e600"]
    FUN_0053e600_caller --> thunk_FUN_0040116d
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> thunk_FUN_0040116d
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> thunk_FUN_0040116d
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> thunk_FUN_0040116d
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> thunk_FUN_0040116d
    FUN_01563e90_caller["FUN_01563e90"]
    FUN_01563e90_caller --> thunk_FUN_0040116d
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_0040116d
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> thunk_FUN_0040116d
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> thunk_FUN_0040116d
    FUN_01561270_caller["FUN_01561270"]
    FUN_01561270_caller --> thunk_FUN_0040116d
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0040116d
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> thunk_FUN_0040116d
    FUN_0050ac25_callee["FUN_0050ac25"]
    thunk_FUN_0040116d -->|"call"| FUN_0050ac25_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00573330` | `—` | `0x573330` |
| `FUN_0053e600` | `—` | `0x53e600` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_01563e90` | `—` | `0x1563e90` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_005b1720` | `—` | `0x5b1720` |
| `FUN_01561270` | `—` | `0x1561270` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ac25` | `—` | `0x50ac25` | `0x401172` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15612b5` | FUN_01561270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f0e6` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f101` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733b4` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733cf` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f00` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405d4` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4409bd` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440acf` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d59a` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d5b5` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576dbd` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576dd8` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563eb5` | FUN_01563e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468592` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c7eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442590` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442859` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1942` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e664` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e693` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b07` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b53` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442df2` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4436f8` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44208c` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443105` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443498` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567328` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465029` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40116d` | FUN_0040116d | thunk_FUN_0040116d | — | UNCONDITIONAL_JUMP | No | Yes |
