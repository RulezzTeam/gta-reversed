# Function: `FUN_00441c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441c10` |
| **Signature** | `undefined FUN_00441c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x441c10\n0x441c30"]
    BB1["Block 1\n0x441c36\n0x441c3d"]
    BB2["Block 2\n0x441c43\n0x441c4a"]
    BB3["Block 3\n0x441c50\n0x441c6e"]
    BB4["Block 4\n0x441c70\n0x441c7f"]
    BB5["Block 5\n0x441c81\n0x441c90"]
    BB6["Block 6\n0x441c92\n0x441ca1"]
    BB7["Block 7\n0x441ca3\n0x441cb2"]
    BB8["Block 8\n0x441cb4\n0x441cc3"]
    BB9["Block 9\n0x441cc5\n0x441cd4"]
    BB10["Block 10\n0x441cd6\n0x441ce5"]
    BB11["Block 11\n0x441ced\n0x441cf2"]
    BB12["Block 12\n0x441ce7\n0x441cec"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441c10 | 0x441c30 | 0 | 2 |
| 1 | 0x441c36 | 0x441c3d | 1 | 2 |
| 2 | 0x441c43 | 0x441c4a | 1 | 2 |
| 3 | 0x441c50 | 0x441c6e | 1 | 2 |
| 4 | 0x441c70 | 0x441c7f | 1 | 2 |
| 5 | 0x441c81 | 0x441c90 | 1 | 2 |
| 6 | 0x441c92 | 0x441ca1 | 1 | 2 |
| 7 | 0x441ca3 | 0x441cb2 | 4 | 2 |
| 8 | 0x441cb4 | 0x441cc3 | 1 | 2 |
| 9 | 0x441cc5 | 0x441cd4 | 1 | 2 |
| 10 | 0x441cd6 | 0x441ce5 | 1 | 2 |
| 11 | 0x441ced | 0x441cf2 | 6 | 0 |
| 12 | 0x441ce7 | 0x441cec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `uVar3` | local | 14 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00441c10["FUN_00441c10"]
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_00441c10
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00441c10
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00441c10
    FUN_0156e5b0_caller["FUN_0156e5b0"]
    FUN_0156e5b0_caller --> FUN_00441c10
    FUN_004ea2d0_caller["FUN_004ea2d0"]
    FUN_004ea2d0_caller --> FUN_00441c10
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_00441c10
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_00441c10
    FUN_015620d0_caller["FUN_015620d0"]
    FUN_015620d0_caller --> FUN_00441c10
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_00441c10
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00441c10
    FUN_00610770_caller["FUN_00610770"]
    FUN_00610770_caller --> FUN_00441c10
    FUN_0049d350_caller["FUN_0049d350"]
    FUN_0049d350_caller --> FUN_00441c10
    FUN_0049d3a0_caller["FUN_0049d3a0"]
    FUN_0049d3a0_caller --> FUN_00441c10
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_00441c10
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00441c10
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_00441c10
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_00441c10
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00441c10 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00441c10 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00607560` | `—` | `0x607560` |
| `FUN_0156e5b0` | `—` | `0x156e5b0` |
| `FUN_004ea2d0` | `—` | `0x4ea2d0` |
| `FUN_00607a90` | `—` | `0x607a90` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_015620d0` | `—` | `0x15620d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_00610770` | `—` | `0x610770` |
| `FUN_0049d350` | `—` | `0x49d350` |
| `FUN_0049d3a0` | `—` | `0x49d3a0` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x441c1a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x441c57` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7494` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a57` | FUN_00610770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a7d` | FUN_00610770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610b73` | FUN_00610770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea38e` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d350` | FUN_0049d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d366` | FUN_0049d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d3a0` | FUN_0049d3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d3b6` | FUN_0049d3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc15` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607be3` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607c23` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6075da` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53af42` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6148aa` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614bf4` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6157a7` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66fe4f` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606cc2` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e5b0` | FUN_0156e5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15620d0` | FUN_015620d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4308d5` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431c22` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431d40` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e87` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4341e3` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430263` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdadb` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
