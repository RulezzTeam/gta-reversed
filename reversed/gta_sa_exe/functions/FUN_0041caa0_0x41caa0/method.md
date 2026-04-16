# Function: `FUN_0041caa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41caa0` |
| **Signature** | `undefined FUN_0041caa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x41caa0\n0x41cab6"]
    BB1["Block 1\n0x41cb4c\n0x41cb4e"]
    BB2["Block 2\n0x41cb31\n0x41cb47"]
    BB3["Block 3\n0x41cb16\n0x41cb2c"]
    BB4["Block 4\n0x41cafb\n0x41cb11"]
    BB5["Block 5\n0x41cae0\n0x41caf6"]
    BB6["Block 6\n0x41cada\n0x41cadf"]
    BB7["Block 7\n0x41cad4\n0x41cad9"]
    BB8["Block 8\n0x41cabd\n0x821b61"]
    BB9["Block 9\n0x821b9f\n0x821ba9"]
    BB10["Block 10\n0x821b63\n0x821b67"]
    BB11["Block 11\n0x821b87\n0x821b9d"]
    BB12["Block 12\n0x821b69\n0x821b85"]
    BB13["Block 13\n0x821bab\n0x821baf"]
    BB14["Block 14\n0x821bb3\n0x821bb4"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41caa0 | 0x41cab6 | 0 | 8 |
| 1 | 0x41cb4c | 0x41cb4e | 1 | 0 |
| 2 | 0x41cb31 | 0x41cb47 | 1 | 0 |
| 3 | 0x41cb16 | 0x41cb2c | 1 | 0 |
| 4 | 0x41cafb | 0x41cb11 | 1 | 0 |
| 5 | 0x41cae0 | 0x41caf6 | 1 | 0 |
| 6 | 0x41cada | 0x41cadf | 1 | 0 |
| 7 | 0x41cad4 | 0x41cad9 | 1 | 0 |
| 8 | 0x41cabd | 0x821b61 | 1 | 2 |
| 9 | 0x821b9f | 0x821ba9 | 1 | 2 |
| 10 | 0x821b63 | 0x821b67 | 2 | 2 |
| 11 | 0x821b87 | 0x821b9d | 1 | 1 |
| 12 | 0x821b69 | 0x821b85 | 1 | 1 |
| 13 | 0x821bab | 0x821baf | 1 | 1 |
| 14 | 0x821bb3 | 0x821bb4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStackY_1c` | local | 3 |
| `fVar3` | local | 1 |
| `iStackY_20` | local | 5 |
| `iVar2` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041caa0["FUN_0041caa0"]
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_0041caa0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0041caa0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041caa0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0041caa0 -->|"call"| FUN_0056e230_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0041caa0 -->|"call"| FUN_0041bd90_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041caa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041caa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041caa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041caa0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x41caa2` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x41cac7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41caf6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41cb11` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41cb2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41cb47` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b21d6` | __flsbuf | — | DATA | No | Yes |
| `0x14b6041` | __close | — | DATA | No | Yes |
| `0x14b609f` | __close | — | DATA | No | Yes |
| `0x14b5d81` | __free_osfhnd | — | DATA | No | Yes |
| `0x14b5dbe` | __free_osfhnd | — | DATA | No | Yes |
| `0x14b5df0` | __get_osfhandle | — | DATA | No | Yes |
| `0x14b5e3e` | __lseeki64 | — | DATA | No | Yes |
| `0x14b5e8e` | __lseeki64 | — | DATA | No | Yes |
| `0x14b560a` | __commit | — | DATA | No | Yes |
| `0x14b4b64` | __write | — | DATA | No | Yes |
| `0x14b4ba5` | __write | — | DATA | No | Yes |
| `0x14b4c19` | __write | — | DATA | No | Yes |
| `0x14b4cc1` | __write | — | DATA | No | Yes |
| `0x14b4abe` | __lseek | — | DATA | No | Yes |
| `0x14b4b05` | __lseek | — | DATA | No | Yes |
| `0x14b4334` | __isatty | — | DATA | No | Yes |
| `0x14b4ab7` | __lseek | — | DATA | No | Yes |
| `0x14b4b5d` | __write | — | DATA | No | Yes |
| `0x14b5d7a` | __free_osfhnd | — | DATA | No | Yes |
| `0x14b5e37` | __lseeki64 | — | DATA | No | Yes |
| `0x14b603a` | __close | — | DATA | No | Yes |
| `0x68cbf7` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc16` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41db1f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa12` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430851` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
