# Function: `FUN_0056e090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e090` |
| **Signature** | `undefined FUN_0056e090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56e090\n0x56e096"]
    BB1["Block 1\n0x56e098\n0x56e098"]
    BB2["Block 2\n0x56e09f\n0x56e0b4"]
    BB3["Block 3\n0x56e0b6\n0x56e0be"]
    BB4["Block 4\n0x56e0c4\n0x56e0c7"]
    BB5["Block 5\n0x56e0c0\n0x56e0c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e090 | 0x56e096 | 0 | 2 |
| 1 | 0x56e098 | 0x56e098 | 1 | 1 |
| 2 | 0x56e09f | 0x56e0b4 | 2 | 2 |
| 3 | 0x56e0b6 | 0x56e0be | 1 | 2 |
| 4 | 0x56e0c4 | 0x56e0c7 | 2 | 0 |
| 5 | 0x56e0c0 | 0x56e0c3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e090["FUN_0056e090"]
    FUN_00428de0_caller["FUN_00428de0"]
    FUN_00428de0_caller --> FUN_0056e090
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0056e090
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0056e090
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_0056e090
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_0056e090
    FUN_00422b20_caller["FUN_00422b20"]
    FUN_00422b20_caller --> FUN_0056e090
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_0056e090
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0056e090
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0056e090
    FUN_00704150_caller["FUN_00704150"]
    FUN_00704150_caller --> FUN_0056e090
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0056e090
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0056e090
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0056e090
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> FUN_0056e090
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0056e090
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0056e090
    FUN_006f2f40_caller["FUN_006f2f40"]
    FUN_006f2f40_caller --> FUN_0056e090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00428de0` | `—` | `0x428de0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_00422b20` | `—` | `0x422b20` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00704150` | `—` | `0x704150` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_006f2f40` | `—` | `0x6f2f40` |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41aef3` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d9c4` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51db3d` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dc4f` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dd99` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dfc2` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e19b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e6b5` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e889` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e968` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb03` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ebe1` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ed44` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f3c5` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f526` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f5a6` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f7f5` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fa48` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51faf9` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fd74` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e730e` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3157` | FUN_006f2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e1e` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e3f` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499f86` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499fa7` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a4e9` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a50a` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a63a` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a65d` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a762` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a783` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a8ad` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a8d0` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b48a9` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b48f2` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436d2d` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436d4c` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41feb0` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fede` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ff8a` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ff97` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4200cc` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4200f9` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42013d` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420291` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437234` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43726e` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43731d` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43735a` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428ea4` | FUN_00428de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428ecb` | FUN_00428de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422b39` | FUN_00422b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429786` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41edbb` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41edc4` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4300a4` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f0c` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c0a` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7041b1` | FUN_00704150 | — | UNCONDITIONAL_CALL | Yes | Yes |
