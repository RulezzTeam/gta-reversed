# Function: `FUN_0055bc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bc50` |
| **Signature** | `undefined FUN_0055bc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x55bc50\n0x55bc59"]
    BB1["Block 1\n0x55bc5b\n0x55bc72"]
    BB2["Block 2\n0x55bc73\n0x55bc9e"]
    BB3["Block 3\n0x55bca0\n0x55bca2"]
    BB4["Block 4\n0x55bca8\n0x55bcdd"]
    BB5["Block 5\n0x55bcdf\n0x55bce1"]
    BB6["Block 6\n0x55bce7\n0x55bd21"]
    BB7["Block 7\n0x55bd23\n0x55bd2d"]
    BB8["Block 8\n0x55bd33\n0x55bd9c"]
    BB9["Block 9\n0x55bd9e\n0x55bd9e"]
    BB10["Block 10\n0x55bda6\n0x55bdad"]
    BB11["Block 11\n0x55bdaf\n0x55bdaf"]
    BB12["Block 12\n0x55bdb7\n0x55bdd0"]
    BB13["Block 13\n0x55bdd6\n0x55bdf4"]
    BB14["Block 14\n0x55bdfa\n0x55be0b"]
    BB15["Block 15\n0x55be97\n0x55bea8"]
    BB16["Block 16\n0x55beaa\n0x55bebb"]
    BB17["Block 17\n0x55bebd\n0x55bed1"]
    BB18["Block 18\n0x55bed3\n0x55bee4"]
    BB19["Block 19\n0x55bee6\n0x55bef0"]
    BB20["Block 20\n0x55bef3\n0x55bf02"]
    BB21["Block 21\n0x55bf04\n0x55bf08"]
    BB22["Block 22\n0x55be11\n0x55be22"]
    BB23["Block 23\n0x55be24\n0x55be35"]
    BB24["Block 24\n0x55be37\n0x55be4b"]
    BB25["Block 25\n0x55be4d\n0x55be5c"]
    BB26["Block 26\n0x55be5e\n0x55be68"]
    BB27["Block 27\n0x55be6b\n0x55be7a"]
    BB28["Block 28\n0x55be80\n0x55be96"]
    BB29["Block 29\n0x55bf0d\n0x55bf11"]
    BB30["Block 30\n0x55bf17\n0x55bf1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bc50 | 0x55bc59 | 0 | 2 |
| 1 | 0x55bc5b | 0x55bc72 | 1 | 0 |
| 2 | 0x55bc73 | 0x55bc9e | 1 | 2 |
| 3 | 0x55bca0 | 0x55bca2 | 1 | 1 |
| 4 | 0x55bca8 | 0x55bcdd | 2 | 2 |
| 5 | 0x55bcdf | 0x55bce1 | 1 | 1 |
| 6 | 0x55bce7 | 0x55bd21 | 2 | 2 |
| 7 | 0x55bd23 | 0x55bd2d | 1 | 1 |
| 8 | 0x55bd33 | 0x55bd9c | 2 | 2 |
| 9 | 0x55bd9e | 0x55bd9e | 1 | 1 |
| 10 | 0x55bda6 | 0x55bdad | 2 | 2 |
| 11 | 0x55bdaf | 0x55bdaf | 1 | 1 |
| 12 | 0x55bdb7 | 0x55bdd0 | 2 | 2 |
| 13 | 0x55bdd6 | 0x55bdf4 | 1 | 2 |
| 14 | 0x55bdfa | 0x55be0b | 1 | 2 |
| 15 | 0x55be97 | 0x55bea8 | 2 | 2 |
| 16 | 0x55beaa | 0x55bebb | 1 | 2 |
| 17 | 0x55bebd | 0x55bed1 | 1 | 2 |
| 18 | 0x55bed3 | 0x55bee4 | 1 | 2 |
| 19 | 0x55bee6 | 0x55bef0 | 2 | 1 |
| 20 | 0x55bef3 | 0x55bf02 | 4 | 2 |
| 21 | 0x55bf04 | 0x55bf08 | 1 | 1 |
| 22 | 0x55be11 | 0x55be22 | 1 | 2 |
| 23 | 0x55be24 | 0x55be35 | 1 | 2 |
| 24 | 0x55be37 | 0x55be4b | 1 | 2 |
| 25 | 0x55be4d | 0x55be5c | 1 | 2 |
| 26 | 0x55be5e | 0x55be68 | 2 | 1 |
| 27 | 0x55be6b | 0x55be7a | 4 | 2 |
| 28 | 0x55be80 | 0x55be96 | 1 | 0 |
| 29 | 0x55bf0d | 0x55bf11 | 3 | 1 |
| 30 | 0x55bf17 | 0x55bf1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 2 |
| `fStack_10` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar10` | local | 1 |
| `iVar9` | local | 2 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49cda0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| call_arg | callee: (ram, 0x5595f0, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5595f0, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055bc50["FUN_0055bc50"]
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_0055bc50
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0055bc50
    FUN_0049cda0_callee["FUN_0049cda0"]
    FUN_0055bc50 -->|"call"| FUN_0049cda0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055bc50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055bc50 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055bc50 -->|"call"| FUN_00559760_callee
    FUN_005595f0_callee["FUN_005595f0"]
    FUN_0055bc50 -->|"call"| FUN_005595f0_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055bc50 -->|"call"| FUN_0055b980_callee
    FUN_005595f0_callee["FUN_005595f0"]
    FUN_0055bc50 -->|"call"| FUN_005595f0_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055bc50 -->|"call"| FUN_0055b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573330` | `—` | `0x573330` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049cda0` | `—` | `0x49cda0` | `0x55bd47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55bdbe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55bdc9` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55bde0` | No | No |  |
| `FUN_005595f0` | `—` | `0x5595f0` | `0x55be41` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55be63` | No | No |  |
| `FUN_005595f0` | `—` | `0x5595f0` | `0x55bec7` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55beeb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573383` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ada` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
