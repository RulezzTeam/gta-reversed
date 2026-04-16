# Function: `FUN_00559630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559630` |
| **Signature** | `undefined FUN_00559630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x559630\n0x559639"]
    BB1["Block 1\n0x55963f\n0x559643"]
    BB2["Block 2\n0x559649\n0x55964d"]
    BB3["Block 3\n0x559653\n0x559657"]
    BB4["Block 4\n0x55965d\n0x559661"]
    BB5["Block 5\n0x559667\n0x55966b"]
    BB6["Block 6\n0x559671\n0x559675"]
    BB7["Block 7\n0x55967b\n0x55967f"]
    BB8["Block 8\n0x559685\n0x559689"]
    BB9["Block 9\n0x55968f\n0x559693"]
    BB10["Block 10\n0x559699\n0x55969d"]
    BB11["Block 11\n0x5596a3\n0x5596a7"]
    BB12["Block 12\n0x5596a9\n0x5596ad"]
    BB13["Block 13\n0x5596af\n0x5596b3"]
    BB14["Block 14\n0x5596b5\n0x5596b9"]
    BB15["Block 15\n0x5596bb\n0x5596bf"]
    BB16["Block 16\n0x5596c1\n0x5596c5"]
    BB17["Block 17\n0x5596c7\n0x5596cb"]
    BB18["Block 18\n0x5596cd\n0x5596d1"]
    BB19["Block 19\n0x5596d3\n0x5596d7"]
    BB20["Block 20\n0x5596d9\n0x5596dd"]
    BB21["Block 21\n0x5596df\n0x5596e3"]
    BB22["Block 22\n0x5596e5\n0x5596e9"]
    BB23["Block 23\n0x5596eb\n0x5596ef"]
    BB24["Block 24\n0x5596f1\n0x5596f5"]
    BB25["Block 25\n0x5596f7\n0x5596fb"]
    BB26["Block 26\n0x5596fd\n0x559701"]
    BB27["Block 27\n0x559703\n0x559707"]
    BB28["Block 28\n0x559709\n0x55970d"]
    BB29["Block 29\n0x55970f\n0x559713"]
    BB30["Block 30\n0x559715\n0x559719"]
    BB31["Block 31\n0x55971b\n0x55971f"]
    BB32["Block 32\n0x559724\n0x559726"]
    BB33["Block 33\n0x559721\n0x559723"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559630 | 0x559639 | 0 | 2 |
| 1 | 0x55963f | 0x559643 | 1 | 2 |
| 2 | 0x559649 | 0x55964d | 1 | 2 |
| 3 | 0x559653 | 0x559657 | 1 | 2 |
| 4 | 0x55965d | 0x559661 | 1 | 2 |
| 5 | 0x559667 | 0x55966b | 1 | 2 |
| 6 | 0x559671 | 0x559675 | 1 | 2 |
| 7 | 0x55967b | 0x55967f | 1 | 2 |
| 8 | 0x559685 | 0x559689 | 1 | 2 |
| 9 | 0x55968f | 0x559693 | 1 | 2 |
| 10 | 0x559699 | 0x55969d | 1 | 2 |
| 11 | 0x5596a3 | 0x5596a7 | 1 | 2 |
| 12 | 0x5596a9 | 0x5596ad | 1 | 2 |
| 13 | 0x5596af | 0x5596b3 | 1 | 2 |
| 14 | 0x5596b5 | 0x5596b9 | 1 | 2 |
| 15 | 0x5596bb | 0x5596bf | 1 | 2 |
| 16 | 0x5596c1 | 0x5596c5 | 1 | 2 |
| 17 | 0x5596c7 | 0x5596cb | 1 | 2 |
| 18 | 0x5596cd | 0x5596d1 | 1 | 2 |
| 19 | 0x5596d3 | 0x5596d7 | 1 | 2 |
| 20 | 0x5596d9 | 0x5596dd | 1 | 2 |
| 21 | 0x5596df | 0x5596e3 | 1 | 2 |
| 22 | 0x5596e5 | 0x5596e9 | 1 | 2 |
| 23 | 0x5596eb | 0x5596ef | 1 | 2 |
| 24 | 0x5596f1 | 0x5596f5 | 1 | 2 |
| 25 | 0x5596f7 | 0x5596fb | 1 | 2 |
| 26 | 0x5596fd | 0x559701 | 1 | 2 |
| 27 | 0x559703 | 0x559707 | 1 | 2 |
| 28 | 0x559709 | 0x55970d | 1 | 2 |
| 29 | 0x55970f | 0x559713 | 1 | 2 |
| 30 | 0x559715 | 0x559719 | 1 | 2 |
| 31 | 0x55971b | 0x55971f | 1 | 2 |
| 32 | 0x559724 | 0x559726 | 32 | 0 |
| 33 | 0x559721 | 0x559723 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00559630["FUN_00559630"]
    FUN_0055b980_caller["FUN_0055b980"]
    FUN_0055b980_caller --> FUN_00559630
    FUN_0055c180_caller["FUN_0055c180"]
    FUN_0055c180_caller --> FUN_00559630
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055b980` | `—` | `0x55b980` |
| `FUN_0055c180` | `—` | `0x55c180` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c1b7` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c23a` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b9e0` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
