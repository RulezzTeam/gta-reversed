# Function: `FUN_0056e230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e230` |
| **Signature** | `undefined FUN_0056e230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56e230\n0x56e236"]
    BB1["Block 1\n0x56e238\n0x56e238"]
    BB2["Block 2\n0x56e23f\n0x56e24b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e230 | 0x56e236 | 0 | 2 |
| 1 | 0x56e238 | 0x56e238 | 1 | 1 |
| 2 | 0x56e23f | 0x56e24b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0056e230["FUN_0056e230"]
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_0056e230
    FUN_0068bbd0_caller["FUN_0068bbd0"]
    FUN_0068bbd0_caller --> FUN_0056e230
    FUN_00441770_caller["FUN_00441770"]
    FUN_00441770_caller --> FUN_0056e230
    FUN_015612e0_caller["FUN_015612e0"]
    FUN_015612e0_caller --> FUN_0056e230
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_0056e230
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_0056e230
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_0056e230
    FUN_004629e0_caller["FUN_004629e0"]
    FUN_004629e0_caller --> FUN_0056e230
    FUN_004b50b0_caller["FUN_004b50b0"]
    FUN_004b50b0_caller --> FUN_0056e230
    FUN_005de0d0_caller["FUN_005de0d0"]
    FUN_005de0d0_caller --> FUN_0056e230
    FUN_00655f20_caller["FUN_00655f20"]
    FUN_00655f20_caller --> FUN_0056e230
    FUN_0156ffb0_caller["FUN_0156ffb0"]
    FUN_0156ffb0_caller --> FUN_0056e230
    FUN_005625a0_caller["FUN_005625a0"]
    FUN_005625a0_caller --> FUN_0056e230
    FUN_00421980_caller["FUN_00421980"]
    FUN_00421980_caller --> FUN_0056e230
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_0056e230
    FUN_0068bd90_caller["FUN_0068bd90"]
    FUN_0068bd90_caller --> FUN_0056e230
    FUN_0156c100_caller["FUN_0156c100"]
    FUN_0156c100_caller --> FUN_0056e230
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_0068bbd0` | `—` | `0x68bbd0` |
| `FUN_00441770` | `—` | `0x441770` |
| `FUN_015612e0` | `—` | `0x15612e0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_004629e0` | `—` | `0x4629e0` |
| `FUN_004b50b0` | `—` | `0x4b50b0` |
| `FUN_005de0d0` | `—` | `0x5de0d0` |
| `FUN_00655f20` | `—` | `0x655f20` |
| `FUN_0156ffb0` | `—` | `0x156ffb0` |
| `FUN_005625a0` | `—` | `0x5625a0` |
| `FUN_00421980` | `—` | `0x421980` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_0068bd90` | `—` | `0x68bd90` |
| `FUN_0156c100` | `—` | `0x156c100` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_005f87a0` | `—` | `0x5f87a0` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_004b3440` | `—` | `0x4b3440` |
| `FUN_006c79a0` | `—` | `0x6c79a0` |
| `FUN_006273e8` | `—` | `0x6273e8` |
| `FUN_004b27d0` | `—` | `0x4b27d0` |
| `FUN_0041caa0` | `—` | `0x41caa0` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0041d3d0` | `—` | `0x41d3d0` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0066b160` | `—` | `0x66b160` |
| `FUN_00562360` | `—` | `0x562360` |
| `FUN_0068d880` | `—` | `0x68d880` |
| `FUN_0068bad0` | `—` | `0x68bad0` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_0041c9d0` | `—` | `0x41c9d0` |

## Reference Graph

**Incoming:** 97 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c111` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f87a5` | FUN_005f87a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7411` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462a2e` | FUN_004629e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462bd8` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461b9d` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461bb8` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461bd3` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b282e` | FUN_004b27d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2d48` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2d5a` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2d70` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3589` | FUN_004b3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5103` | FUN_004b50b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5625b6` | FUN_005625a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5625c2` | FUN_005625a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de10c` | FUN_005de0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6149d8` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bdc7` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be2a` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bda0` | FUN_0068bd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d8c3` | FUN_0068d880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e9ed` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c182` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c13a` | FUN_0156c100 | — | DATA | No | Yes |
| `0x4af534` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4ec1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de168` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441855` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418c9` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622a5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622ad7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b1d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b20a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6262c6` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626476` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62740b` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632583` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655f9d` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655fc3` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666c4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666ec3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b165` | FUN_0066b160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b18e` | FUN_0066b160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d72e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d80b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c9d2` | FUN_0041c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41caa2` | FUN_0041caa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bd4c` | FUN_0068bbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690945` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bad3` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c757a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48500e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46862c` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469a25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ffb2` | FUN_0156ffb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15612f4` | FUN_015612e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d3d7` | FUN_0041d3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d4c2` | FUN_0041d3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ecaf` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ece3` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4303ed` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430814` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421983` | FUN_00421980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219c2` | FUN_00421980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219ee` | FUN_00421980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b50b` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bb57` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b937` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bbdb` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ad2f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ad5d` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ad90` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b7ce` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e7e` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aee7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44af06` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b70d` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b762` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7b7` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b82b` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b84c` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43016c` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430182` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43019d` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4301a6` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4301cc` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4301de` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43024f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562362` | FUN_00562360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d9a9` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d9b3` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dda5` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c79b6` | FUN_006c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
